/* [INFO]
 * @author: wierton
 * @e-mail: wiertonstu@qq.com
 * @date  : 2017-4-29
 *
 *
 * two cases
 * =========
 * 1.global area
 *   struct {
 *		int a[10];
 *   } x = {
 *		[4] = 4,
 *		[7] = 7,
 *   };
 *
 *   ==> generate static memory map for it
 *
 * 2.local area
 *   struct {...} a = {...};
 *
 *   ==> generate instructions to set value
 * 
 */

/* [DESC]
 * ======
 *
 * type_t *dt, node_t *initor_node
 *
 * memory model:
 *   static uint8_t *static_memory;
 */
