/* 
 * Created by gabzdev on 29.09.2025.
 *
 * Copyright (c) Gabzdev
 * 
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 * 
 *     http://www.apache.org/licenses/LICENSE-2.0
 * 
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

// https://learn.microsoft.com/en-us/windows/win32/api/minwinbase/ns-minwinbase-filetime

#ifndef SYS_H
#define SYS_H

#ifdef _WIN32
    #include <windows.h>
#else
    #include <unistd.h>
    #include <sys/time.h>
#endif

#include <stdio.h>
#include <stdarg.h>
#include <stdlib.h>

#define FILETIME_TO_UNIX_OFFSET_MS 11644473600000ULL
#define MAX_CMD_SIZE 4096

int run_command(const char *fmt, ...);
unsigned long long get_timestamp_ms(void);
void sys_sleep(unsigned int ms);

#endif
