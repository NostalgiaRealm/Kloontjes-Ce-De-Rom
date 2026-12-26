
/* ==== FUN_10020c70 @ 10020c70 ==== 
 * signature: int __stdcall FUN_10020c70(short param_1)
 * body: 10020c70-10020ca4
 */

int FUN_10020c70(short param_1)

{
  int iVar1;
  
  iVar1 = param_1 + 0xd2 + DAT_1008c57c;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  if (0xff < iVar1) {
    thunk_FUN_1001e8c0(4,0x6020);
    iVar1 = 0xff;
  }
  return iVar1;
}


