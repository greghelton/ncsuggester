#include <notcurses/notcurses.h>

int main(void) {
    struct notcurses_options opts = {0};

    struct notcurses *nc = notcurses_init(&opts, NULL);

    if (nc == NULL) {
        return 1;
    }

    struct ncplane *plane = notcurses_stdplane(nc);

    ncplane_putstr_yx(plane, 2, 2, "Notcurses Suggester");
    ncplane_putstr_yx(plane, 4, 2, "Press any key to exit.");

    notcurses_render(nc);
    notcurses_get_blocking(nc, NULL);
    notcurses_stop(nc);

    return 0;
}