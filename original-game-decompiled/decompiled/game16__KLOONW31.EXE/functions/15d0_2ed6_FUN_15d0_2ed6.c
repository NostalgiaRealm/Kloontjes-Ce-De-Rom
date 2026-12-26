
/* ==== FUN_15d0_2ed6 @ 15d0:2ed6 ==== 
 * signature: uint __stdcall16far FUN_15d0_2ed6(long param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 15d0:2ed6-15d0:2f3e
 */

uint __stdcall16far
FUN_15d0_2ed6(long param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar3 = (undefined2)((ulong)param_4 >> 0x10);
  uVar1 = *(undefined4 *)((int)param_4 + 0xe);
  uVar2 = FUN_1398_0046(param_1,(int)uVar1,(int)((ulong)uVar1 >> 0x10));
  if (uVar2 == 0) {
    local_a = param_3;
    local_6 = param_2;
    if (*(char *)((int)param_4 + 0x84) != '\0') {
      FUN_1148_1a90(8,8,(char *)0x206,(uint *)&UINT_1628_1628,
                    (undefined4 *)CONCAT22(unaff_SS,&local_a));
    }
    uVar2 = FUN_1398_0000();
  }
  return uVar2;
}


