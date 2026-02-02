// test file - do not modify
#define CATCH_CONFIG_MAIN
#include "catch.hpp"

#include "pokemon.h"

// Create a bunch of pokemon objects.
// (Data taken from the official list, plz don't sue me The Pokemon Company)

TEST_CASE("type1_pokemon"){
    Pokemon bouffalant("Bouffalant", 626, "Normal");
    Pokemon cinccino("Cinccino", 573, "Normal");
    REQUIRE(!bouffalant.is_multitype());
    REQUIRE(!cinccino.is_multitype());
}

TEST_CASE("type2_pokemon"){
    Pokemon pidgey("Pidgey", 16, "Normal", "Flying");
    Pokemon toxicroak("Toxicroak", 454, "Poison", "Fighting");
    REQUIRE(pidgey.is_multitype());
    REQUIRE(toxicroak.is_multitype());
}

TEST_CASE("name"){
    Pokemon bouffalant("Bouffalant", 626, "Normal");
    Pokemon cinccino("Cinccino", 573, "Normal");
    Pokemon pidgey("Pidgey", 16, "Normal", "Flying");
    Pokemon toxicroak("Toxicroak", 454, "Poison", "Fighting");

    REQUIRE(bouffalant.name() == "Bouffalant");
    REQUIRE(cinccino.name() == "Cinccino");
    REQUIRE(pidgey.name() == "Pidgey");
    REQUIRE(toxicroak.name() == "Toxicroak");
}

TEST_CASE("Ndex"){
    Pokemon bouffalant("Bouffalant", 626, "Normal");
    Pokemon cinccino("Cinccino", 573, "Normal");
    Pokemon pidgey("Pidgey", 16, "Normal", "Flying");
    Pokemon toxicroak("Toxicroak", 454, "Poison", "Fighting");

    REQUIRE(bouffalant.Ndex() == 626);
    REQUIRE(cinccino.Ndex() == 573);
    REQUIRE(pidgey.Ndex() == 16);
    REQUIRE(toxicroak.Ndex() == 454);
}

TEST_CASE("types"){
    Pokemon bouffalant("Bouffalant", 626, "Normal");
    Pokemon cinccino("Cinccino", 573, "Normal");
    Pokemon pidgey("Pidgey", 16, "Normal", "Flying");
    Pokemon toxicroak("Toxicroak", 454, "Poison", "Fighting");

    // check for type 1
    REQUIRE(bouffalant.type1() == "Normal");
    REQUIRE(cinccino.type1() == "Normal");
    REQUIRE(pidgey.type1() == "Normal");
    REQUIRE(toxicroak.type1() == "Poison");

    REQUIRE(bouffalant.type2() == "Normal");
    REQUIRE(cinccino.type2() == "Normal");
    REQUIRE(pidgey.type2() == "Flying");
    REQUIRE(toxicroak.type2() == "Fighting");
}

TEST_CASE("damage_multiplier")
{
    Pokemon bouffalant("Bouffalant", 626, "Normal");
    Pokemon pidgey("Pidgey", 16, "Normal", "Flying");
    Pokemon toxicroak("Toxicroak", 454, "Poison", "Fighting");

    // Test damage_multiplier() for single-type Pokemon
    REQUIRE(bouffalant.damage_multiplier("Normal") == 1.0);
    REQUIRE(bouffalant.damage_multiplier("Fighting") == 2.0);
    REQUIRE(bouffalant.damage_multiplier("Flying") == 1.0);
    REQUIRE(bouffalant.damage_multiplier("Poison") == 1.0);

    // Test damage_multiplier() for multitype Pokemon
    REQUIRE(pidgey.damage_multiplier("Normal") == 1.0);
    REQUIRE(pidgey.damage_multiplier("Fighting") == 1.0);
    REQUIRE(pidgey.damage_multiplier("Flying") == 1.0);
    REQUIRE(pidgey.damage_multiplier("Poison") == 1.0);

    REQUIRE(toxicroak.damage_multiplier("Normal") == 1.0);
    REQUIRE(toxicroak.damage_multiplier("Fighting") == 0.5);
    REQUIRE(toxicroak.damage_multiplier("Flying") == 2.0);
    REQUIRE(toxicroak.damage_multiplier("Poison") == 0.5);
}