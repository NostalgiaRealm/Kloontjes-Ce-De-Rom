
/* ==== FUN_1000c1a5 @ 1000c1a5 ==== 
 * signature: undefined FUN_1000c1a5(void)
 * body: 1000c1a5-1000c1d7
 */

void FUN_1000c1a5(undefined4 param_1,FILE *param_2)

{
  bool in_ZF;
  
  if ((!in_ZF) && ((param_2->_flag & 0x1000) != 0)) {
    __flush(param_2);
    param_2->_flag = param_2->_flag & 0xffffeeff;
    param_2->_bufsiz = 0;
    param_2->_ptr = (char *)0x0;
    param_2->_base = (char *)0x0;
  }
  return;
}


