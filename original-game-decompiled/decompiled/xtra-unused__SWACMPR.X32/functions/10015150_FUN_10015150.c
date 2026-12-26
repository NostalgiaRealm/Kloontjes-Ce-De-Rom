
/* ==== FUN_10015150 @ 10015150 ==== 
 * signature: int __stdcall FUN_10015150(short param_1)
 * body: 10015150-10015184
 */

int FUN_10015150(short param_1)

{
  int iVar1;
  
  iVar1 = param_1 + 0xd2 + DAT_100326dc;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  if (0xff < iVar1) {
    FUN_10004db0(4,0x6020);
    iVar1 = 0xff;
  }
  return iVar1;
}


