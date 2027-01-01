/* settings.h - the graphics settings (port extra, after WoodyRE's woodyre.cfg; docs/NATIVE.md "Graphics settings"):
 * the window, vsync, ambient occlusion (gtao.c), edge smoothing (postfx.c) and texture filtering (render_gl.c), from
 * rampage.cfg in the current directory, the environment (RAMPAGE_AO ...) and the command line, in that order; a --shot
 * run reads no rampage.cfg (its pictures stay the same whatever the file says). Every effect is off by default, which
 * draws exactly what the viewer drew without them. The viewer's F5 .. F9 change them while it runs, F11 (or Alt+Enter) fullscreen;
 * the Options' Graphics page changes them too, and its Accept writes them to the file (settings_save). */
#ifndef RAMPAGE_SETTINGS_H
#define RAMPAGE_SETTINGS_H
#include <stddef.h>
#include "render_gl.h"

typedef struct {
    int width, height, fullscreen, vsync;            /* window=WxH fullscreen= vsync= */
    int ao; float ao_radius;                         /* ao= ao_radius= (world units) */
    int aniso, mips;                                 /* aniso=1|2|4|8|16 mips= */
    int smaa, msaa;                                  /* smaa=0..4 (off, low, medium, high, ultra) msaa=0|2|4|8 */
    /* profile_autoload= (port extra, docs/NATIVE.md "The profile at launch"): 1 (the default) loads the profile file at
     * launch as if picked from the list, and with none opens the name entry once; 0 the game's way */
    int profile_autoload;
    /* language= (port extra, docs/NATIVE.md "Graphics settings"): the console's language, as sceScfGetLanguage answers it (0
     * japanese, 1 english, 2 french, 3 spanish, 4 german, 5 italian, 6 dutch, 7 portuguese), which the game takes at
     * start-up for its texts and movies; the default english */
    int language;
    /* four_players= (port extra, docs/NATIVE.md "Four players in the menu"): 1 (the default) offers the main menu's
     * 3 Player and 4 Player as the game's other consoles do (King of the City, King of the World, the Timed Run; never
     * the campaign); 0 the PS2's one or two */
    int four_players;
    /* wii_data= (port extra, docs/WII_PLAN.md): the player's own extracted Wii disc (Dolphin's Extract Entire Disc: the
     * folder holding DATA, or its DATA/files), whose ten monsters and Dallas the port adds; "" (the default) none, on
     * the Switch, the Vita and Android the home folder's wii when there is one (main.c) */
    char wii_data[512];
    /* cheats= (port extra, docs/PROFILE_NOTES.md "The cheats"): the cheat codes on at launch, comma separated, "" (the
     * default) or none: no cheat. The main menu's cheat entry writes it (main.c cheats_from_menu); no flag of its own
     * (main.c's --cheat adds to it) */
    char cheats[64];
} Settings;

void settings_unset(Settings *flags);                /* nothing given yet (for settings_arg) */
/* key=value into the rampage.cfg at path: its line replaced (its comment kept), else added; the rest as it was.
 * 0 = written */
int settings_put(const char *path, const char *key, const char *value);
/* the flag at argv[*i] (with its value, *i moves past it) into flags: 1 = it was one of ours */
int  settings_arg(Settings *flags, int argc, char **argv, int *i);
/* the defaults, then rampage.cfg (use_cfg), then RAMPAGE_*, then the flags given */
void settings_resolve(Settings *out, const Settings *flags, int use_cfg);
/* to the renderer, and (a shown window) its size, fullscreen and vsync; needs the GL context */
void settings_apply(const Settings *s, Window *w);
/* the keys: F5 ambient occlusion, F6 SMAA, F7 MSAA, F8 anisotropy, F9 mips, F11 or Alt+Enter fullscreen (that Enter
 * then no press); 1 = something changed (applied and printed) */
int  settings_keys(Settings *s, Window *w);
/* the graphics of `to` (ao, smaa, msaa, aniso, mips, fullscreen, vsync) into s, applied (the window's mode and vsync
 * only when they change) and printed, and its language (taken at the next start): the Options' Graphics page (shell.h ShellGraphics) */
void settings_graphics(Settings *s, Window *w, const Settings *to);
/* the console languages' names (settings.h's language: "japanese" .. "portuguese") */
const char *settings_language_name(int language);
/* those eight (the seven and the language) into the file (rampage.cfg): each key's line changed in place (its comment kept), the missing ones added
 * at the end, every other line as it was; 0 written */
int  settings_save(const Settings *s, const char *path);
/* the effects that are on, for the title (", AO, SMAA high, ..."; "" none) */
void settings_describe(const Settings *s, char *buf, size_t cap);

#endif
