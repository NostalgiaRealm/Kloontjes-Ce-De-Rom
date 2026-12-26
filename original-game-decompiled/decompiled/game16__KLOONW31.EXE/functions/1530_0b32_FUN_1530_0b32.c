
/* ==== FUN_1530_0b32 @ 1530:0b32 ==== 
 * signature: uint __stdcall16far FUN_1530_0b32(undefined2 * param_1, int param_2)
 * body: 1530:0b32-1530:0b42;1530:0b44-1530:0beb
 */

uint __stdcall16far FUN_1530_0b32(undefined2 *param_1,int param_2)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  uint *puVar7;
  undefined2 uVar8;
  undefined4 local_a;
  
  if (param_2 == 1) {
    uVar4 = 4;
  }
  else {
    uVar4 = 3;
  }
  uVar1 = *(undefined4 *)0x7a94;
  local_a = (undefined4 *)CONCAT22(DAT_1628_1dd0,(undefined4 *)0x4660);
  if (*(char *)((int)*(undefined4 *)0x4660 + 0x5f2b) == '\0') {
    return (uint)uVar1 & 0xff00;
  }
  uVar8 = ((undefined2 *)param_1)[1];
  iVar3 = uVar4 * 0x18;
  uVar6 = (undefined2)((ulong)*local_a >> 0x10);
  iVar5 = (int)*local_a;
  *(undefined2 *)(iVar3 + iVar5 + 0xfa8) = *param_1;
  *(undefined2 *)(iVar3 + iVar5 + 0xfaa) = uVar8;
  puVar7 = (uint *)((ulong)*local_a >> 0x10);
  iVar3 = (int)*local_a + iVar3;
  if (*(long *)(iVar3 + 0xfac) == 0) {
    uVar8 = (undefined2)((ulong)*local_a >> 0x10);
    iVar5 = (int)*local_a;
    iVar3 = FUN_15d0_eb8a(0,(long)(*(int *)(iVar5 + 0x5f1a) + *(int *)(iVar5 + 0x5f1c)),uVar4,uVar1,
                          (char *)CONCAT22(puVar7,(char *)(iVar3 + 0x1f38)),(char *)(iVar3 + 0xfa8),
                          puVar7,(int *)*(undefined4 *)(iVar5 + 0xc));
    bVar2 = (byte)((uint)iVar3 >> 8);
  }
  else {
    iVar3 = FUN_15d0_e4e8(uVar4,*local_a);
    bVar2 = (byte)((uint)iVar3 >> 8);
  }
  return (uint)CONCAT31((uint3)bVar2,1);
}


