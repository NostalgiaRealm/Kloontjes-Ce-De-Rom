
/* ==== FUN_1440_033a @ 1440:033a ==== 
 * signature: undefined4 __stdcall16far FUN_1440_033a(undefined4 param_1, int param_2, undefined2 param_3)
 * body: 1440:033a-1440:0372;1440:0374-1440:037b
 */

undefined4 __stdcall16far FUN_1440_033a(undefined4 param_1,int param_2,undefined2 param_3)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = FUN_15d8_2da8((int)param_1,(int)((ulong)param_1 >> 0x10),param_2,param_3);
  uVar2 = (uint)((ulong)uVar3 >> 0x10) | (uint)uVar3;
  if (uVar2 != 0) {
    uVar1 = FUN_1008_6eca();
    uVar3 = FUN_15d8_4b02(CONCAT22(uVar2,uVar1));
    return uVar3;
  }
  return 0;
}


