/*
The Jinx library is distributed under the MIT License (MIT)
https://opensource.org/licenses/MIT
See LICENSE.TXT or Jinx.h for license details.
Copyright (c) 2016 James Boer
*/

#pragma once
#ifndef JX_COLLECTION_H__
#define JX_COLLECTION_H__

/*! \file */

/*! \namespace */
namespace Jinx
{
	class Variant;
	// Collection keys require a strict weak ordering across all supported types.
	// This deliberately does not change the language's comparison operators.
	struct CollectionKeyLess
	{
		bool operator()(const Variant & left, const Variant & right) const;
	};
	using Collection = std::map<Variant, Variant, CollectionKeyLess, Allocator<std::pair<const Variant, Variant>>>;
	using CollectionPtr = std::shared_ptr<Collection>;
	using CollectionItr = Collection::iterator;
	using CollectionItrPair = std::pair<CollectionItr, CollectionPtr>;
	CollectionPtr CreateCollection();
}

#endif // JX_COLLECTION_H__

