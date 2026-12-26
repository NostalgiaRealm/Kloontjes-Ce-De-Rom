
/* ==== FUN_15f8_8fb0 @ 15f8:8fb0 ==== 
 * signature: undefined2 __stdcall16far FUN_15f8_8fb0(undefined2 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 15f8:8fb0-15f8:8fff
 */

undefined2 __stdcall16far FUN_15f8_8fb0(undefined2 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 local_8;
  
  local_8 = (undefined2 *)CONCAT22(DAT_1628_1dc2,(undefined2 *)0xbd3e);
  uVar1 = *(undefined2 *)0xbd3e;
  iVar3 = FUN_15f0_8362((int)param_2,CONCAT22((int)param_3,(int)((ulong)param_2 >> 0x10)),
                        (int)((ulong)param_3 >> 0x10));
  if (*(int *)0xbd42 == 0) {
    FUN_15f8_8df6();
  }
  uVar2 = *local_8;
  *param_1 = uVar2;
  *local_8 = uVar1;
  return CONCAT11((char)((uint)uVar2 >> 8),(char)iVar3);
}


