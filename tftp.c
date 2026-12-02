/*
 * Copyright (c) 2026, SwagSauce1122
 *
 * Redistribution and use in source and binary forms, with or without
 * modification, are permitted provided that the following conditions are met:
 *
 * 1. Redistributions of source code must retain the above copyright notice, this
 *    list of conditions and the following disclaimer.
 *
 * 2. Redistributions in binary form must reproduce the above copyright notice,
 *    this list of conditions and the following disclaimer in the documentation
 *    and/or other materials provided with the distribution.
 *
 * 3. Neither the name of the copyright holder nor the names of its
 *    contributors may be used to endorse or promote products derived from
 *    this software without specific prior written permission.
 *
 * THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
 * AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
 * IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
 * DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE
 * FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL
 * DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
 * SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER
 * CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY,
 * OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
 * OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 */


#define _POSIX_C_SOURCE 200809
#include <unistd.h>
#include <stdio.h>
#include <errno.h>
#include <time.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#include <stdbool.h>
#include <arpa/inet.h>

#define USAGE_LONG "A VERY USEFUL HELP MESSAGE"

#define RRQ 1
#define WRQ 2
#define DATA 3
#define ACK 4
#define ERROR 5

char *g_argv = NULL;
int main (int argc, char **argv) {

	g_argv = argv[0];
	int opt = 0;
	bool h_used = false;
	bool p_used = false;
	bool g_used = false;
	while((opt = getopt(argc, argv, "hgp")) != -1) {
		switch(opt) {
		case 'h':

			h_used = true;

			break;
		case 'g':

			g_used = true;
			
			break;
		case 'p':

			p_used = true;
			
			break;
		default:

			printf(USAGE_LONG"\n");
			return EXIT_FAILURE;

			break;
		}
	}

	if(g_used && (!p_used && !h_used)) {
		printf("-g used\n");
		return 0;
	}

	if(p_used && (!g_used && !h_used)) {
		printf("-p used\n");
		return 0;
	}
	
	if(h_used && (!g_used && !p_used)) {
		printf("help used\n");
		return 0;
	}

	return 0;
}
