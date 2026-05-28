#pragma once
#include "UnlabeledUndirectedGraph/UnlabeledUndirectedGraphKernel.hpp"
#include "CeramicArray/CeramicArrayChecking.hpp"
#include "CeramicArray/CeramicArray1.hpp"
#include "Set/Set1.hpp"

/*
	Realization of UnlabeledUndirectedGraph using adjMatrixPosition
	Author: Dr. Holly
*/



//-----------------------------------------------------------------------
// Template Class Specification
//-----------------------------------------------------------------------


class UnlabeledUndirectedGraph2 : public StdOps<UnlabeledUndirectedGraph2>, public UnlabeledUndirectedGraphKernel
/*!
	math subtype BARE_EDGE is finite set of integer
	exemplar e
	constraint
	| e | = 2

	math subtype EDGE is (
		endpoints: BARE_EDGE,
		label : T
	)

	math subtype UNDIRECTED_GRAPH_MODEL is (
		vertices: finite set of integer,
		edges : finite set of EDGE
	)
	exemplar g
	constraint
	there exists nv : integer such that
	(g.vertices = { v: integer where(1 <= v <= nv) (v) }) and
	for all e : EDGE where(e is in g.edges)
		(for all v : integer
			where(v is in e.endpoints)
			(v is in g.vertices)) and
		for all v1, v2, v3, v4 : integer, y1, y2 : T
			where(({ v1, v2 }, y1) is in g.edges and
				({ v3, v4), y2) is in g.edges)
	 ({v1, v2} = {v3, v4} implies y1 = y2)

	 type UndirectedGraph is modeled by UNDIRECTED_GRAPH_MODEL
	 exemplar g
	 initialization ensures
		 g = ({},{})
!*/

{
public: // Standard Operations
	UnlabeledUndirectedGraph2 ();
		//! replaces self
		//! ensures: self = ({},{})
	UnlabeledUndirectedGraph2(const UnlabeledUndirectedGraph2& s) = delete;
	~UnlabeledUndirectedGraph2 ();
	void clear (void);
		//! clears self
	void transferFrom (UnlabeledUndirectedGraph2& source);
		//! replaces self
		//! clears source
		//! ensures: self = #source
	UnlabeledUndirectedGraph2& operator = (UnlabeledUndirectedGraph2& rhs);
		//! replaces self
		//! restores rhs
		//! ensures: self = rhs

	// UnlabeledUndirectedGraph2 Specific Operations
	void setNumberOfVertices (Integer nv);
		//! updates self
		//! restores nv
		//! ensures: self.nodes = {n: integer where (1 <= n <= nv) (n)}  and
		//!          self.edges = {}

	void addEdge (Integer v1, Integer v2);
		//! updates self
		//! restores v1, v2
		//! requires: v1 is in g.verticies and 
		//!           v2 is in g.verticies and
		//!           {v1, v2} is not in g.edges
		//! ensures: g.vertices = #g.vertices and
		//!          g.edges = #g.edges union {{v1, v2}}

	void removeEdge (Integer v1, Integer v2);
		//! updates self
		//! restores v1, v2
		//! requires: v1 is in g.verticies and 
		//!           v2 is in g.verticies and
		//!           {v1, v2} is in g.edges
		//! ensures: g.vertices = #g.vertices and
		//!          {v1, v2} is in #g.edges and g.edges = #g.edges - {{v1, v2}}

	void removeAnyIncidentEdge (Integer v1, Integer& v2);
		//! updates self
		//! restores v1
		//! replaces v2
		//! requires: v1 is in g.verticies and 
		//!           there exists v : integer such that ({v1, v} is in g.edges)
		//! ensures: g.vertices = #g.vertices and
		//!          {v1, v2} is in #g.edges and g.edges = #g.edges - {{v1, v2}}

	void removeAnyEdge (Integer& v1, Integer& v2);
		//! updates self
		//! replaces v1, v2
		//! requires: g.edges /= {}
		//! ensures: g.vertices = #g.vertices and
		//!          {v1, v2} is in #g.edges and g.edges = #g.edges - {{v1, v2}}

	Integer numberOfVertices ();
		//! restores self
		//! ensures: numberOfVertices = |g.vertices|

	Integer numberOfEdges ();
		//! restores self
		//! ensures: numberOfEdges = |g.edges|

	Integer degree (Integer v);
		//! updates self
		//! restores v
		//! ensures: degree = |{v2: integer where ({v, v2} is in g.edges) (v2)}|

	Boolean isEdge (Integer v1, Integer v2);
		//! updates self
		//! restores v1
		//! replaces v2
		//! ensures: isEdge = {v1, v2} is in g.edges

	friend wostream& operator << (wostream& os, UnlabeledUndirectedGraph2& g);
		//! updates os
		//! restores g

private: // Representation

#ifdef _DEBUG
	typedef CeramicArrayChecking1<Boolean, CeramicArray1<Boolean>> ColumnArray;
	typedef CeramicArrayChecking1<ColumnArray, CeramicArray1<ColumnArray>> TwoDArrayOfBoolean;
#else
	typedef CeramicArray1<Boolean> ColumnArray;
	typedef CeramicArray1<ColumnArray> TwoDArrayOfBoolean;
#endif
	TwoDArrayOfBoolean adjMatrix;
	Integer vertexCount;
	Integer edgeCount;
};


//-----------------------------------------------------------------------
// Member Function Implementations
//-----------------------------------------------------------------------

//-----------------------------------------------------------------------
// Exported Operations
//-----------------------------------------------------------------------

// convention: adjMatrix 


UnlabeledUndirectedGraph2::UnlabeledUndirectedGraph2()
{
	adjMatrix.setBounds(1, 1);
	adjMatrix[1].setBounds(1, 1);
}	// UnlabeledUndirectedGraph2

//-----------------------------------------------------------------------


UnlabeledUndirectedGraph2::~UnlabeledUndirectedGraph2()
{
}	// ~UnlabeledUndirectedGraph2

//-----------------------------------------------------------------------


void UnlabeledUndirectedGraph2::clear(void)
{
	adjMatrix.clear();
	vertexCount = 0;
	edgeCount = 0;
}	// clear

//-----------------------------------------------------------------------


void UnlabeledUndirectedGraph2::transferFrom(UnlabeledUndirectedGraph2& source)
{
	adjMatrix.transferFrom(source.adjMatrix);
	vertexCount.transferFrom(source.vertexCount);
	edgeCount.transferFrom(source.edgeCount);
} // transferFrom

//-----------------------------------------------------------------------


UnlabeledUndirectedGraph2& 
UnlabeledUndirectedGraph2::operator = (UnlabeledUndirectedGraph2& rhs)
{
	adjMatrix = rhs.adjMatrix;
	vertexCount = rhs.vertexCount;
	edgeCount = rhs.edgeCount;

	return *this;
} // operator =

//-----------------------------------------------------------------------


void UnlabeledUndirectedGraph2::setNumberOfVertices(Integer nv)
{
	vertexCount = nv;
	adjMatrix.setBounds(1, nv);
	for (int k = 1; k <= nv; k++) {
		adjMatrix[k].setBounds(1, nv);
	} // end for
} // setNumberOfVertices


void UnlabeledUndirectedGraph2::addEdge(Integer v1, Integer v2)
{
	adjMatrix[v1][v2] = true;
	adjMatrix[v2][v1] = true;
	edgeCount++;
}	// add

//-----------------------------------------------------------------------


void UnlabeledUndirectedGraph2::removeEdge(Integer v1, Integer v2)
{
	adjMatrix[v1][v2] = false;
	adjMatrix[v2][v1] = false;
	edgeCount--;
}	// remove

//-----------------------------------------------------------------------

void UnlabeledUndirectedGraph2::removeAnyIncidentEdge(Integer v1, Integer& v2)
{
	v2 = 1;
	while (!adjMatrix[v1][v2]) {
		v2++;
	} // end while
	adjMatrix[v1][v2] = false;
	adjMatrix[v2][v1] = false;
	edgeCount--;
}	// removeAnyIncidentEdge

//-----------------------------------------------------------------------


void UnlabeledUndirectedGraph2::removeAnyEdge(Integer& v1, Integer& v2)
{
	Boolean edgeFound;
	v1 = 1;
	while (!edgeFound) {
		v2 = 1;
		while ((v2 <= vertexCount) && !adjMatrix[v1][v2]) {
			v2++;
		} // end while
		if (v2 <= vertexCount) {
			edgeFound = true;
		} else {
			v1++;
		} // end if
	} // end while

	adjMatrix[v1][v2] = false;
	adjMatrix[v2][v1] = false;	
	edgeCount--;
}	// removeAnyEdge

//-----------------------------------------------------------------------


Integer UnlabeledUndirectedGraph2::numberOfVertices(void)
{
	return vertexCount;
}	// numberOfVertices

//-----------------------------------------------------------------------

Integer UnlabeledUndirectedGraph2::numberOfEdges(void)
{
	return edgeCount;
}	// numberOfEdges

//-----------------------------------------------------------------------

Integer UnlabeledUndirectedGraph2::degree(Integer v)
{
	Integer degreeCount;
	ColumnArray oneColumn;
	oneColumn.transferFrom(adjMatrix[v]);
	for (int v2 = 1; v2 <= vertexCount; v2++) {
		degreeCount += (oneColumn[v2]) ? 1 : 0;
	} // end for
	adjMatrix[v].transferFrom(oneColumn);
	return degreeCount;
} // degree

//-----------------------------------------------------------------------

Boolean UnlabeledUndirectedGraph2::isEdge(Integer v1, Integer v2) {
	Integer lb, ub;
	adjMatrix.getBounds(lb, ub);
	return 
		(1 <= v1) && (v1 <= ub) &&
		(1 <= v2) && (v2 <= ub) && 
		adjMatrix[v1][v2];
} // isEdge

//-----------------------------------------------------------------------

wostream& operator<<(wostream& os, UnlabeledUndirectedGraph2& g)
{
	UnlabeledUndirectedGraph2 temp;

	os << L"({";
	for (int k = 1, z = g.numberOfVertices(), lastItem = z - 1; k <= z; k++) {
		os << k;		
		if (k <= lastItem) {
			os << L",";
		} // end if
	} // end for
	os << L"},{";

	if (g.numberOfVertices() > 0) {
		temp.setNumberOfVertices(g.numberOfVertices());
		Integer v1 = 1;
		while (g.numberOfEdges() > 0) {
			Integer v2 = 1;
			while (g.degree(v1) > 0) {
				if (g.isEdge(v1, v2)) {
					g.removeEdge(v1, v2);
					os << L"{" << v1 << L"," << v2 << L"}";
					if (g.numberOfEdges() > 0) {
						os << L",";
					} // end if
					temp.addEdge(v1, v2);
				} // end if
				v2++;
			} // end while
			v1++;
		} // end while
		g.transferFrom(temp);
	} // end while

	os << L"})";

	return os;
} // operator<<


