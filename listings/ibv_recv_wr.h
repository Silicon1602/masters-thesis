struct ibv_recv_wr {
	uint64_t                wr_id;
	struct ibv_recv_wr     *next;
	struct ibv_sge         *sg_list;
	int                     num_sge; 
};
