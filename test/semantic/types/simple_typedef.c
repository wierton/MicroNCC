typedef struct extra_node_info_t {
	union {
		void *initor;
		struct {
			int ct;
			int qulfr;
		};                  
		struct {
			void *idh;
			void *idt;
		};                  
		void *uf;
		struct {
			void *ufh;
			void *uft;
		};
		struct {
			struct {
				int lrv  :1;  
				int cont :2;  
			} et;
			union {
				char *str;
			};
		};                  
	};
} extra_node_info_t;

int main() {
	extra_node_info_t eni;
	eni.initor;
	eni.ct;
	eni.qulfr;
	eni.idh;
	eni.idt;
	eni.uf;
	eni.ufh;
	eni.uft;
	eni.et.lrv;
	eni.et.cont;
	eni.str;
	
	return 0;
}
