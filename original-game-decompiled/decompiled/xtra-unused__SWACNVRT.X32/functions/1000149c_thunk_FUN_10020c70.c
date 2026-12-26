
/* ==== thunk_FUN_10020c70 @ 1000149c ==== 
 * signature: int __stdcall thunk_FUN_10020c70(short param_1)
 * body: 1000149c-100014a0
 * thunk to: FUN_10020c70
 */

int thunk_FUN_10020c70(short param_1)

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


