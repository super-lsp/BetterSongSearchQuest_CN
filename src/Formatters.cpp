#include "Formatters.hpp"

#include "logging.hpp"
#include <unordered_map>
#include <cctype>

namespace BetterSongSearch::Formatters {
    StringW FormatMapStyle(StringW value) {
        DEBUG("Formatting map style");
        std::string result = (std::string) value;
        if (result.empty()) {
            return result;
        }

        // 内部值保持英文（配置/筛选逻辑不变），仅显示为中文
        static const std::unordered_map<std::string, std::string> displayNames = {
            {"All", "任意"}, {"Any", "任意"}, {"accuracy", "精准"}, {"balanced", "均衡"},
            {"challenge", "挑战"}, {"dance", "舞蹈"}, {"fitness", "健身"}, {"speed", "速度"}, {"tech", "技术"}
        };
        auto it = displayNames.find(result);
        if (it != displayNames.end()) {
            return it->second;
        }

        // Uppercase the first letter
        result[0] = std::toupper(result[0]);
        DEBUG("Formatted map style: {}", result);
        return result;
    }

    std::string FormatSongGenre(StringW value) {
        return (std::string) value;
    }
}  // namespace BetterSongSearch::Formatters
