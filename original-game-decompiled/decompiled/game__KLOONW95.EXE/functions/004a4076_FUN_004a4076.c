
/* ==== FUN_004a4076 @ 004a4076 ==== 
 * signature: bool __stdcall FUN_004a4076(undefined4 param_1, undefined4 param_2, uint param_3)
 * body: 004a4076-004a40aa
 */

bool FUN_004a4076(undefined4 param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  
  bVar1 = false;
  if (DAT_0052e600 == 0) {
    if (DAT_00534a78 == 0) {
      DAT_0052e600 = 0x1b;
    }
    else {
      bVar1 = FUN_004a3fa7(param_3);
    }
  }
  FUN_004a4694();
  return bVar1;
}


