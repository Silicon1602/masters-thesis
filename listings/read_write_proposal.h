int (*read)(struct node *n, struct sample *smps[], unsigned cnt,
            unsigned *release);

int (*write)(struct node *n, struct sample *smps[], unsigned cnt, 
             unsigned *release);
