typedef struct extra_node_info_t {
	/*
	 *    Enumor->_32 and Enumor->t
	 *    TypeSpec->ct(combine type)
	 *    DeclnSpec->ct(combine type), DeclnSpec->qulfr
	 *    TypeQulfr->qulfr
	 *
	 *    StarList->qulfr(qualifier)
	 *    TypeQulfrList->qulfr
	 *    TypeQulfr->qulfr
	 *
	 *    Declr->qulfr, Declr->id
	 *    DirectDeclr->qulfr, DirectDeclr->id
	 *
	 *    IdList->cnt, IdList->pid
	 *    ParaList->cnt, ParaList->pid
	 *    ParaTypeList->pid
	 *
	 *    ParaDecln->id
	 *
	 *    CompDecln->cnt
	 *    CompDeclr->id, CompDeclr->cnt
	 *
	 *    ID->id
	 *    for `Exp` node, use of member variable can be identified
	 *      by dt.
	 *    Exp->t(const or not), Exp->_32(value), Exp->str
	 */

	union {
		void *initor;
                            // InitorDeclr

		struct {
			int ct;
			int qulfr;
		};                  // TypeSpec, DeclnSpec
		                    // StarList, TypeQulfrList, TypeQulfr

		struct {
			void *idh;
			void *idt;
		};                  // IdList, ParaList

		void *uf;
		                    // used in `exp.id` and `exp->id`
							// node to record field info,
							// so that back end can use directly

		struct {
			// union of struct member
			void *ufh;
			void *uft;
			                // used in CompDecln, CompDeclnList
							//   CompDeclr, CompDeclrList
							//   CompDeclnSpec
		};

		struct {
			struct {
				int lrv  :1;  // left or right value
				int cont :2;  // constant
			} et;

			union {
				char *str;
				union {
					int8_t i8;
					uint8_t u8;
					int32_t i32;
					uint32_t u32;
					float f32;
				};
			};
		};                  // Exp
	};

} extra_node_info_t;

int main() {
	extra_node_info_t eni;
	return 0;
}
