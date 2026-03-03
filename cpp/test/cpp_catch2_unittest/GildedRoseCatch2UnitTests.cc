#include <catch2/catch_all.hpp>
#include "GildedRose.h"

TEST_CASE("Item can be added", "[add]")
{
    std::vector<Item> items;
    items.push_back(Item("Foo", 0, 0));

    GildedRose app(items);
    app.updateQuality();

    REQUIRE("Foo" == app.items[0].name);
}

TEST_CASE("Aged brie decreases in quality", "[brie]")
{
    std::vector<Item> items;

    constexpr int startQuality = 5;
    items.push_back(Item("Aged Brie", 0, startQuality));

    GildedRose app(items);
    app.updateQuality();

    REQUIRE(app.items[0].quality > startQuality);
}
