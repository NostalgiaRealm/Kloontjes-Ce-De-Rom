
/* ==== FUN_15c0_0632 @ 15c0:0632 ==== 
 * signature: undefined __stdcall16far FUN_15c0_0632(ulong * param_1, undefined4 * param_2)
 * body: 15c0:0632-15c0:06c2;15c0:06c4-15c0:0703
 */

void __stdcall16far FUN_15c0_0632(ulong *param_1,undefined4 *param_2)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  long *plVar6;
  undefined4 *puVar7;
  
  uVar5 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar4 = (int)*param_2;
  cVar1 = FUN_15c0_00dc('\0',*(undefined4 *)(iVar4 + 4));
  if (cVar1 == '\0') {
    return;
  }
  uVar3 = *(byte *)(iVar4 + 1) & 0x3f;
  if (uVar3 == 0x24) {
    uVar3 = 1;
  }
  else if (uVar3 < 0x25) {
    bVar2 = (byte)uVar3;
    if (bVar2 == 0x20) {
      FUN_15c0_4a98((uint)*(byte *)(iVar4 + 0x15));
    }
    else if (bVar2 < 0x21) {
      if (bVar2 == 8) {
        FUN_15c0_04e0(param_1,param_2);
        return;
      }
      if (bVar2 == 9) {
        FUN_15c0_01aa(1,param_1,param_2);
        return;
      }
    }
    else {
      if (bVar2 == 0x21) {
        puVar7 = (undefined4 *)0x781d;
      }
      else {
        if (bVar2 != 0x23) goto LAB_15c0_06cf;
        puVar7 = (undefined4 *)0x7823;
      }
      FUN_1158_070e(puVar7,(uint *)&UINT_1628_1620);
    }
  }
LAB_15c0_06cf:
  plVar6 = (long *)FUN_15d0_96c6((int)*(undefined4 *)(iVar4 + 4),
                                 (int)((ulong)*(undefined4 *)(iVar4 + 4) >> 0x10));
  FUN_15c0_016a(uVar3,(long *)plVar6,(int)((ulong)plVar6 >> 0x10),param_1,
                (ulong *)((undefined4 *)param_2)[2]);
  FUN_15d0_9732('\0',(int)*(undefined4 *)(iVar4 + 4),
                (int)((ulong)*(undefined4 *)(iVar4 + 4) >> 0x10));
  return;
}


