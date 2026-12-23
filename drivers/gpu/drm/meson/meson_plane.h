/* SPDX-License-Identifier: GPL-2.0-or-later */
/*
 * Copyright (C) 2016 BayLibre, SAS
 * Author: Neil Armstrong <narmstrong@baylibre.com>
 * Copyright (C) 2014 Endless Mobile
 *
 * Written by:
 *     Jasper St. Pierre <jstpierre@mecheye.net>
 */

#ifndef __MESON_PLANE_H
#define __MESON_PLANE_H

#include "meson_drv.h"

int meson_plane_create(struct meson_drm *priv);
int meson_cursor_plane_create(struct meson_drm *priv);
void meson_cursor_plane_handle_commit(struct meson_drm *priv);
void meson_cursor_plane_disable(struct meson_drm *priv);
void meson_cursor_plane_fini(struct meson_drm *priv);

#endif /* __MESON_PLANE_H */
