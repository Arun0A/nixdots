// color scheme for lain_bw.jpg
static const char col_selfg[]    = "#bababa";
static const char col_hidfg[]    = "#262626";
static const char col_norfg[]    = "#323232";
static const char col_bg[]       = "#000000";

static const char col_dmenu_nb[] = "#000000";
static const char col_dmenu_nf[] = "#bababa";
static const char col_dmenu_sb[] = "#a7a7a7";
static const char col_dmenu_sf[] = "#000000";

static const char *colors[][3]      = {
    /*               fg            bg         border     */
    [SchemeNorm] = { col_norfg,    col_bg,    col_bg   },
    [SchemeSel]  = { col_selfg,    col_bg,    col_norfg   },
    [SchemeHid]  = { col_hidfg,    col_bg,    col_norfg   },
};
