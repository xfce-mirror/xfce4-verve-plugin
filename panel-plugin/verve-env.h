/***************************************************************************
 *            verve-env.h
 *
 *  Copyright  2006-2007  Jannis Pohlmann
 *  jannis@xfce.org
 ****************************************************************************/

/*
 *  This program is free software; you can redistribute it and/or modify
 *  it under the terms of the GNU General Public License as published by
 *  the Free Software Foundation; either version 2 of the License, or
 *  (at your option) any later version.
 *
 *  This program is distributed in the hope that it will be useful,
 *  but WITHOUT ANY WARRANTY; without even the implied warranty of
 *  MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 *  GNU General Public License for more details.
 *
 *  You should have received a copy of the GNU General Public License
 *  along with this program; if not, write to the Free Software
 *  Foundation, Inc., 59 Temple Place - Suite 330, Boston, MA 02111-1307, USA.
 */
 
#ifndef __VERVE_ENV_H__
#define __VERVE_ENV_H__

#include <glib-object.h>

G_BEGIN_DECLS

#define VERVE_TYPE_ENV (verve_env_get_type ())
G_DECLARE_FINAL_TYPE (VerveEnv, verve_env, VERVE, ENV, GObject)

VerveEnv    *verve_env_get               (void);
gchar      **verve_env_get_path          (VerveEnv *env);
GList       *verve_env_get_path_binaries (VerveEnv *env);

void         verve_env_shutdown          (void);

G_END_DECLS

#endif /* __VERVE_ENV_H__ */

/* vim:set expandtab sts=2 ts=2 sw=2: */
