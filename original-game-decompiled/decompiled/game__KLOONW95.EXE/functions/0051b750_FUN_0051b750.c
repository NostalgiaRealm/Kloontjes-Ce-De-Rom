
/* ==== FUN_0051b750 @ 0051b750 ==== 
 * signature: int __cdecl FUN_0051b750(FILE * param_1)
 * body: 0051b750-0051b7bf
 */

int __cdecl FUN_0051b750(FILE *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  if ((param_1->_flag & 0x40U) != 0) {
    param_1->_flag = 0;
    return -1;
  }
  if ((param_1->_flag & 0x83U) != 0) {
    iVar2 = __flush(param_1);
    __freebuf(param_1);
    iVar1 = FUN_00510920(param_1->_file);
    if (iVar1 < 0) {
      iVar2 = -1;
    }
    else if (param_1->_tmpfname != (char *)0x0) {
      FUN_0050d410((uint)param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}


