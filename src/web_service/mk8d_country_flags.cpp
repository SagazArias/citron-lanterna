// SPDX-FileCopyrightText: Copyright 2026 citron Emulator Project
// SPDX-License-Identifier: GPL-2.0-or-later

#include "web_service/mk8d_country_flags.h"

#include "common/logging.h"

namespace WebService::Mk8dCountryFlags {

// The flag patches came from a third-party repository; this build does not download them (and
// game_list.cpp no longer offers the menu entry).
CountryFetchResult FetchCountryFlagPatch(const std::string& country_code) {
    CountryFetchResult result{};
    result.error = "country flags are not available in this build";
    LOG_WARNING(WebService, "MK8D country flag ({}): not available in this build", country_code);
    return result;
}

} // namespace WebService::Mk8dCountryFlags
