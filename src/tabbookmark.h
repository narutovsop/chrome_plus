#ifndef CHROME_PLUS_SRC_TABBOOKMARK_H_
#define CHROME_PLUS_SRC_TABBOOKMARK_H_
#include <windows.h>

#include <string_view>

void TabBookmark();
bool TryKeepLastTabOnCloseCommand(HWND hwnd, std::wstring_view trigger);

#endif  // CHROME_PLUS_SRC_TABBOOKMARK_H_
