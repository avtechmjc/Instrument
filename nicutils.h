/*
 * nicutils.h
 *
 *  Created on: 16 Aug 2012
 *      Author: daniel
 */

#ifndef NICUTILS_H_
#define NICUTILS_H_

#include <stdbool.h>
#include <netinet/in.h>

typedef struct {
	char ip[INET6_ADDRSTRLEN];
	char mac[18];
} nicinfo;

bool nicutils_infofordefaultroute(nicinfo* result);

#endif /* NICUTILS_H_ */
