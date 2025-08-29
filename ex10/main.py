import skeleton_module

skel_custom = skeleton_module.Skeleton(t_max=100, n_consumer=3, max_prod=2, n_prod_to_q=5)
skel_custom.startThreads()