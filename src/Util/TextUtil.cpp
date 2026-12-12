#include "Util/TextUtil.hpp"

#include <fmt/format.h>

#include <algorithm>
#include <cctype>
#include <ranges>
#include <string>
#include <vector>

namespace BetterSongSearch::Util {
    // this hurts
    std::vector<std::string> split(std::string_view buffer, std::string_view const delimeter) {
        std::vector<std::string> ret{};
        std::decay_t<decltype(std::string::npos)> pos{};
        while ((pos = buffer.find(delimeter)) != std::string::npos) {
            auto const match = buffer.substr(0, pos);
            if (!match.empty()) {
                ret.emplace_back(match);
            }
            buffer = buffer.substr(pos + delimeter.size());
        }
        if (!buffer.empty()) {
            ret.emplace_back(buffer);
        }
        return ret;
    }

    std::string join(std::vector<std::string> strings, std::string_view const delimeter) {
        if (strings.empty()) {
            return "";
        }

        std::string ret;
        for (size_t i = 0; i < strings.size(); i++) {
            ret += strings[i];
            if (i != strings.size() - 1) {
                ret += delimeter;
            }
        }
        return ret;
    }

    /**
     * Removes special characters from a string
     */
    std::string removeSpecialCharacter(std::string_view const s) {
        auto filteredView = s | std::views::filter([](char c) {
                                return std::isalnum(c) || c == ' ';
                            });
        std::string stringy(filteredView.begin(), filteredView.end());
        return stringy;
    }

    std::string toLower(std::string s) {
        std::transform(s.begin(), s.end(), s.begin(), ::tolower);
        return s;
    }

    std::string toLower(std::string_view s) {
        return toLower(std::string(s));
    }

    std::string toLower(char const* s) {
        return toLower(std::string(s));
    }

    bool IsSpace(char x) {
        return x == ' ' || !isalnum(x);
    };

    std::string httpErrorToString(int code) {
        switch (code) {
            case 400:
                return "请求错误";
            case 401:
                return "未授权";
            case 403:
                return "禁止访问";
            case 404:
                return "未找到";
            case 405:
                return "方法不允许";
            case 429:
                return "请求过多";
            case 500:
                return "服务器内部错误";
            case 502:
                return "网关错误";
            case 503:
                return "服务不可用";
            case 504:
                return "网关超时";
            default:
                return fmt::format("HTTP 错误 {}", code);
        }
    }

    std::string curlErrorToString(int code) {
        switch (code) {
            case 0:  // CURLE_OK
                return "无错误";
            case 1:  // CURLE_UNSUPPORTED_PROTOCOL
                return "不支持的协议";
            case 2:  // CURLE_FAILED_INIT
                return "初始化 cURL 失败";
            case 3:  // CURLE_URL_MALFORMAT
                return "URL 格式错误";
            case 6:  // CURLE_COULDNT_RESOLVE_HOST
                return "无法解析主机";
            case 7:  // CURLE_COULDNT_CONNECT
                return "无法连接服务器";
            case 16:  // CURLE_HTTP2
                return "HTTP/2 帧错误";
            case 28:  // CURLE_OPERATION_TIMEDOUT
                return "操作超时";
            case 35:  // CURLE_SSL_CONNECT_ERROR
                return "SSL 连接错误";
            case 52:  // CURLE_GOT_NOTHING
                return "服务器无响应";
            case 78:  // CURLE_REMOTE_FILE_NOT_FOUND
                return "远程文件不存在";

            default:
                return fmt::format("错误码 {}", code);
        }
    }
}  // namespace BetterSongSearch::Util
