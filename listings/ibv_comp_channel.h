struct ibv_comp_channel {
	struct ibv_context     *context;
	int			fd;
	int			refcnt;
};
