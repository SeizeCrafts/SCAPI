
#include <Geode/Geode.hpp>
#include <SCAPI/SCAPI.hpp>

using namespace geode::prelude;

$on_mod(Loaded) {
    log::info("SeizeCrafts API loaded!");

    log::info(
        "SCAPI Version: {}.{}.{}",
        SCAPI::API::getVersionMajor(),
        SCAPI::API::getVersionMinor(),
        SCAPI::API::getVersionPatch()
    );
}
