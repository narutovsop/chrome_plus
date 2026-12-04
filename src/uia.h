#ifndef CHROME_PLUS_SRC_UIA_H_
#define CHROME_PLUS_SRC_UIA_H_

#include <uiautomation.h>
#include <wrl/client.h>

#include <optional>
#include <string>
#include <vector>

struct TabHitResult {
  Microsoft::WRL::ComPtr<IUIAutomationElement> tab;
  int tab_count = 0;
  bool on_close_button = false;
};

[[nodiscard]] std::optional<TabHitResult>
FindTabHitResult(POINT pt, bool need_count, bool need_close_button);
// Deliberately not [[nodiscard]]: the caller has no fallback action;
// failures are logged at the failure site.
bool SelectTab(const TabHitResult& hit_result);
[[nodiscard]] std::optional<int> FindTabCount(HWND hwnd);
[[nodiscard]] bool IsOnTabBar(POINT pt);
[[nodiscard]] bool IsOnBookmark(POINT pt);
[[nodiscard]] bool IsOmniboxFocused();
// True when the omnibox has no meaningful input: empty, the default
// new-tab URL, or the localized search placeholder. Used to distinguish an
// idle new-tab page from one where the user is mid-typing.
[[nodiscard]] bool IsOmniboxEmptyOrDefault(HWND hwnd);
[[nodiscard]] bool IsOnNewTab(HWND hwnd,
                              const std::vector<std::wstring>& extra_tab_names);
// keep_last_tab mode 2 only: detects an idle new-tab page WITHOUT the shared
// `new_tab_disable_name` config, so it cannot leak into the bookmark / url /
// dragdrop features that own that setting.
[[nodiscard]] bool IsOnNewTabPage(HWND hwnd);

#endif  // CHROME_PLUS_SRC_UIA_H_
