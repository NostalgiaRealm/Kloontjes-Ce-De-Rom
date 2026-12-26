
/* ==== FUN_15c8_1386 @ 15c8:1386 ==== 
 * signature: undefined __stdcall16far FUN_15c8_1386(int param_1, long * param_2, long param_3, undefined4 * param_4)
 * body: 15c8:1386-15c8:1402;15c8:1404-15c8:1412
 */

void __stdcall16far FUN_15c8_1386(int param_1,long *param_2,long param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  uint *puVar4;
  undefined4 local_a;
  
  uVar1 = *param_4;
  puVar4 = FUN_15c8_11ec(param_1,param_2,param_3,param_4);
  uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1;
  *(undefined2 *)(iVar2 + 0x14) = (uint *)puVar4;
  *(undefined2 *)(iVar2 + 0x16) = (int)((ulong)puVar4 >> 0x10);
  local_a = (int *)CONCAT22(DAT_1628_1c1c,(int *)0x4656);
  if ((*(int *)0x4656 != 0x1f6) && (*(int *)0x4656 != -0x6c)) {
    if (*(long *)(iVar2 + 0x14) == 0) {
      if (*local_a == 0) {
        *local_a = 0x10;
      }
      if ((*local_a != 0x10) && (*local_a != -0x6c)) {
        *(undefined1 *)(iVar2 + 0xe) = 0;
        return;
      }
    }
    else {
      FUN_1148_1c6c((int)*(undefined4 *)(iVar2 + 0x14),
                    (int)((ulong)*(undefined4 *)(iVar2 + 0x14) >> 0x10));
    }
  }
  return;
}


