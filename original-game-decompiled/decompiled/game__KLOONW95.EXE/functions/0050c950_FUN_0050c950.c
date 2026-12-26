
/* ==== FUN_0050c950 @ 0050c950 ==== 
 * signature: ushort * __stdcall FUN_0050c950(LPCVOID param_1, uint param_2, uint param_3)
 * body: 0050c950-0050ca08
 */

/* WARNING: Removing unreachable block (ram,0x0050c9fb) */

ushort * FUN_0050c950(LPCVOID param_1,uint param_2,uint param_3)

{
  ushort *puVar1;
  uint uVar2;
  uint uVar3;
  ushort *puVar4;
  
  if (*(short *)((int)param_1 + 0x20) != -0x4153) {
    FUN_0050e630(0,10);
    return (ushort *)0x0;
  }
  if (*(uint *)((int)param_1 + 0x24) < param_2) {
    if (*(ushort *)((int)param_1 + 0x2a) < param_2) {
      puVar1 = (ushort *)FUN_0050c570(param_1,param_3 & 0xfffffffd,param_2);
      return puVar1;
    }
    puVar1 = FUN_0050ca10(param_1,param_3 & 0xfffffffd,(short)param_2);
    return puVar1;
  }
  puVar1 = (ushort *)FUN_0050c740(param_1);
  if ((puVar1 != (ushort *)0x0) && ((param_3 & 1) != 0)) {
    uVar3 = *(uint *)((int)param_1 + 0x24);
    puVar4 = puVar1;
    for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      puVar4[0] = 0;
      puVar4[1] = 0;
      puVar4 = puVar4 + 2;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar4 = 0;
      puVar4 = (ushort *)((int)puVar4 + 1);
    }
    return puVar1;
  }
  return puVar1;
}


