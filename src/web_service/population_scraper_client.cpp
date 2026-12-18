// SPDX-FileCopyrightText: Copyright 2026 citron Emulator Project
// SPDX-License-Identifier: GPL-2.0-or-later

#include "web_service/population_scraper_client.h"

namespace WebService {

// The player-count feed was a third-party page about another network; Lanterna has none.
std::optional<std::string> FetchLanternaPopulationJson() {
    return std::nullopt;
}

} // namespace WebService
