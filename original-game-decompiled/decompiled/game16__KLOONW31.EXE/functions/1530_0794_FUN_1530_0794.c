
/* ==== FUN_1530_0794 @ 1530:0794 ==== 
 * signature: uint __stdcall16far FUN_1530_0794(undefined2 * param_1, undefined2 param_2)
 * body: 1530:0794-1530:07c2;1530:07c4-1530:084a;1530:084c-1530:0884
 */

uint __stdcall16far FUN_1530_0794(undefined2 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  uint *puVar6;
  undefined4 local_e;
  byte bVar5;
  
  uVar2 = DAT_1628_1dd0;
  uVar1 = *(undefined4 *)0x7a94;
  local_e = (int *)CONCAT22(DAT_1628_1dd0,(int *)0x4660);
  if (*(char *)((int)*(undefined4 *)0x4660 + 0x5f2b) == '\0') {
    return (uint)uVar1 & 0xff00;
  }
  if ((int)param_1[1] < 1) {
    *param_1 = 0xffff;
  }
  iVar4 = *local_e;
  uVar2 = *(undefined2 *)0x4662;
  uVar3 = param_1[1];
  *(undefined2 *)(iVar4 + 0x1020) = *param_1;
  *(undefined2 *)(iVar4 + 0x1022) = uVar3;
  *(undefined1 *)(iVar4 + 0x1026) = 0;
  *(undefined1 *)(iVar4 + 0x1027) = 0;
  *(undefined1 *)(iVar4 + 0x1024) = 0x1e;
  *(undefined2 *)(iVar4 + 0x1028) = 1;
  *(undefined2 *)(iVar4 + 0x102a) = 1;
  *(undefined1 *)(iVar4 + 0x1025) = 0;
  *(undefined1 *)(iVar4 + 0x102c) = 0;
  *(undefined1 *)(iVar4 + 0x102d) = 0;
  *(undefined1 *)(iVar4 + 0x102e) = 0;
  if (*(long *)((int)*(undefined4 *)local_e + 0x1030) == 0) {
    puVar6 = (uint *)((ulong)*(undefined4 *)local_e >> 0x10);
    iVar4 = (int)*(undefined4 *)local_e;
    iVar4 = FUN_15d0_eb8a(0,(long)(*(int *)(iVar4 + 0x5f1a) + *(int *)(iVar4 + 0x5f1c)),5,uVar1,
                          (char *)CONCAT22(puVar6,(char *)(iVar4 + 0x1fb0)),(char *)(iVar4 + 0x1020)
                          ,puVar6,(int *)*(undefined4 *)(iVar4 + 0xc));
    bVar5 = (byte)((uint)iVar4 >> 8);
  }
  else {
    iVar4 = FUN_15d0_e4e8(5,*(undefined4 *)local_e);
    bVar5 = (byte)((uint)iVar4 >> 8);
  }
  return (uint)CONCAT31((uint3)bVar5,1);
}


