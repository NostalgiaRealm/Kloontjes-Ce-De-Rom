
/* ==== FUN_14b0_0210 @ 14b0:0210 ==== 
 * signature: undefined2 __stdcall16far FUN_14b0_0210(undefined1 * param_1, int param_2)
 * body: 14b0:0210-14b0:0238;14b0:023a-14b0:0285
 */

undefined2 __stdcall16far FUN_14b0_0210(undefined1 *param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 in_DX;
  undefined4 *puStack0016;
  int iStack0018;
  undefined4 local_6;
  
  if (0x17 < DAT_1628_0f6a) {
    if (iStack0018 != 0 || puStack0016 != (undefined4 *)0x0) {
      *_puStack0016 = 0;
    }
    return 0xffff;
  }
  uVar1 = FUN_1008_6fba();
  local_6 = CONCAT22(in_DX,uVar1);
  if (param_2 != 0 || param_1 != (undefined1 *)0x0) {
    *param_1 = 0;
  }
  if (local_6 == 0) {
    DAT_1628_0f6a = DAT_1628_0f6a + 1;
    FUN_1210_0000(2);
  }
  return uVar1;
}


