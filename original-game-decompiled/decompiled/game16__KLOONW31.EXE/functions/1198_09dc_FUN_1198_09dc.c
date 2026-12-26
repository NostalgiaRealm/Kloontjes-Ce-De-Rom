
/* ==== FUN_1198_09dc @ 1198:09dc ==== 
 * signature: undefined2 __stdcall16far FUN_1198_09dc(undefined2 * param_1, uint param_2)
 * body: 1198:09dc-1198:0af4
 */

undefined2 __stdcall16far FUN_1198_09dc(undefined2 *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  uint *puVar5;
  undefined2 extraout_DX;
  undefined2 uVar6;
  undefined4 local_a;
  
  FUN_1120_0bea(0x168,(undefined2 *)CONCAT22(param_2,param_1));
  uVar6 = extraout_DX;
  puVar5 = FUN_1158_0000(1,0x40,0x80);
  param_1[2] = puVar5;
  param_1[3] = uVar6;
  local_a = (undefined2 *)CONCAT22(DAT_1628_1dfc,(undefined2 *)0x4656);
  *(undefined2 *)0x4656 = DAT_1628_11b2;
  cVar4 = FUN_15d0_a1a8();
  if (cVar4 == '\0') {
    puVar5 = FUN_1158_0000(1,2,0x1e);
    param_1[4] = puVar5;
    param_1[5] = uVar6;
    *local_a = DAT_1628_11b2;
    cVar4 = FUN_15d0_a1a8();
    if (cVar4 == '\0') {
      piVar3 = *(int **)(param_1 + 4);
      iVar1 = *piVar3;
      iVar2 = ((int *)piVar3)[1];
      uVar6 = param_1[3];
      *(undefined2 *)(iVar1 + 0x14) = param_1[2];
      *(undefined2 *)(iVar1 + 0x16) = uVar6;
      *(undefined4 *)(iVar1 + 0x18) = 0x10000;
      *(undefined2 *)(iVar1 + 0x1c) = 0;
      param_1[0xb2] = 2;
      param_1[0xab] = 0;
      param_1[0xac] = 0;
      param_1[0xad] = 0;
      *(undefined1 *)(param_1 + 0xb3) = 0;
      *(undefined4 *)(param_1 + 0xa5) = 0xffffffff;
      FUN_1608_3b32(0x20104,(byte *)0x0,(long *)(param_1 + 0xd),param_2);
      FUN_15c0_fd18((undefined2 *)((int)**(undefined4 **)(param_1 + 2) + 0x40),
                    (int)((ulong)**(undefined4 **)(param_1 + 2) >> 0x10));
    }
  }
  return *local_a;
}


