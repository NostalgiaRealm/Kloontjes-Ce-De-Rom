
/* ==== FUN_15e0_7f74 @ 15e0:7f74 ==== 
 * signature: undefined __stdcall16far FUN_15e0_7f74(char param_1, char param_2, ulong param_3, int * param_4, undefined2 * param_5)
 * body: 15e0:7f74-15e0:7fb6;15e0:7fb8-15e0:81a4
 */

void __stdcall16far
FUN_15e0_7f74(char param_1,char param_2,ulong param_3,int *param_4,undefined2 *param_5)

{
  ulong *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined2 *puVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  ulong local_1e [5];
  undefined2 local_a;
  undefined1 local_8;
  undefined1 local_7;
  undefined4 local_6;
  
  FUN_1120_0bea(0x54,param_5);
  puVar6 = (undefined2 *)param_5;
  uVar7 = (undefined2)((ulong)param_5 >> 0x10);
  if (param_1 == '\0') {
    *(undefined1 *)(puVar6 + 8) = 1;
  }
  else {
    local_1e[0] = param_3;
    local_7 = *(undefined1 *)((int)(int *)param_4 + 0x13);
    FUN_15e0_afea((ulong *)CONCAT22(unaff_SS,local_1e),(uint)*(undefined4 *)((int *)param_4 + 3),
                  (int)((ulong)*(undefined4 *)((int *)param_4 + 3) >> 0x10),
                  *(undefined4 *)((int *)param_4 + 1));
  }
  *param_5 = 0x54;
  puVar6[0x12] = 0x4c7;
  puVar6[1] = (int)(uint *)&UINT_1628_163c + (-(uint)(param_2 == '\0') & 0xee8b);
  if (param_1 != '\0') {
    piVar5 = puVar6 + 2;
    iVar2 = *(int *)0x7864;
    uVar3 = *(undefined2 *)0x7866;
    *(undefined4 *)piVar5 = *(undefined4 *)(iVar2 + 0x10);
    *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(iVar2 + 0x14);
    FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_6));
    FUN_1608_6fbe((int)*(undefined4 *)0x7864,(uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
    FUN_11b8_0d4c(piVar5,uVar7);
    FUN_11b8_0d4c(puVar6 + 4,uVar7);
    FUN_1608_6fbe((int)local_6,(uint *)((ulong)local_6 >> 0x10));
    FUN_1610_6d3a(piVar5,uVar7);
    FUN_1610_6d3a(puVar6 + 4,uVar7);
  }
  puVar6[6] = ((int *)param_4)[2];
  puVar6[7] = ((int *)param_4)[4];
  if (param_1 != '\0') {
    puVar6[0x1b] = *(undefined2 *)((int)*(undefined4 *)0x4660 + 0x5f1e);
    puVar6[0xd] = *(undefined2 *)((int)DAT_1628_2592 + 0x7f2);
    *(undefined4 *)(puVar6 + 10) = 1;
    *(undefined1 *)(puVar6 + 0xc) = 0;
    if (*(char *)0x784e == '\0') {
      puVar6[0xe] = 1;
    }
    else {
      uVar4 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)*(undefined4 *)0x779a + 0x16);
      puVar6[0xe] = *(undefined2 *)((int)uVar4 + 0x20);
    }
    *(undefined1 *)((int)puVar6 + 0x1f) = local_8;
    puVar6[0x13] = local_a;
    puVar1 = (ulong *)(puVar6 + 0x14);
    FUN_1608_4394(*(char *)((int)DAT_1628_2592 + 0x50),9,(ulong *)CONCAT22(uVar7,puVar1));
    FUN_1608_4394(*(char *)((int)DAT_1628_2592 + 0x51),10,(ulong *)CONCAT22(uVar7,puVar1));
    FUN_1608_4394(*(char *)((int)DAT_1628_2592 + 0x4d),6,(ulong *)CONCAT22(uVar7,puVar1));
    FUN_1608_4394(*(char *)((int)DAT_1628_2592 + 0x4f),7,(ulong *)CONCAT22(uVar7,puVar1));
    FUN_1608_4394(*(char *)((int)DAT_1628_2592 + 0x4f),8,(ulong *)CONCAT22(uVar7,puVar1));
    FUN_1608_4394(*(char *)((int)DAT_1628_2592 + 0x4e),5,(ulong *)CONCAT22(uVar7,puVar1));
  }
  puVar6[0x1c] = 2;
  puVar6[0x28] = *(undefined2 *)((int)DAT_1628_2592 + 0x6e);
  puVar6[0x29] = *(undefined2 *)((int)DAT_1628_2592 + 0x70);
  FUN_15e0_7ce8((int *)param_4,param_4._2_2_,param_5);
  return;
}


