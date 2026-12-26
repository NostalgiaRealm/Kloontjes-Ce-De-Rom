
/* ==== FUN_1000c1a0 @ 1000c1a0 ==== 
 * signature: undefined __stdcall FUN_1000c1a0(int param_1, FILE * param_2)
 * body: 1000c1a0-1000c1a0
 */

void FUN_1000c1a0(int param_1,FILE *param_2)

{
  if ((param_1 != 0) && ((param_2->_flag & 0x1000) != 0)) {
    __flush(param_2);
    param_2->_flag = param_2->_flag & 0xffffeeff;
    param_2->_bufsiz = 0;
    param_2->_ptr = (char *)0x0;
    param_2->_base = (char *)0x0;
  }
  return;
}


