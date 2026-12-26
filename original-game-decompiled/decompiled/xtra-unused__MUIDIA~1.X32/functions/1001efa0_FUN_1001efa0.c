
/* ==== FUN_1001efa0 @ 1001efa0 ==== 
 * signature: int __cdecl FUN_1001efa0(FILE * param_1)
 * body: 1001efa0-1001f00f
 */

int __cdecl FUN_1001efa0(FILE *param_1)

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
    iVar1 = FUN_1001f3b0(param_1->_file);
    if (iVar1 < 0) {
      iVar2 = -1;
    }
    else if (param_1->_tmpfname != (char *)0x0) {
      FUN_10019760(param_1->_tmpfname);
      param_1->_tmpfname = (char *)0x0;
    }
  }
  param_1->_flag = 0;
  return iVar2;
}


