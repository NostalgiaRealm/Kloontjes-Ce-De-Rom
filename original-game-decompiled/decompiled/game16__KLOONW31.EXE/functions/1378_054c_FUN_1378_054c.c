
/* ==== FUN_1378_054c @ 1378:054c ==== 
 * signature: undefined __stdcall16far FUN_1378_054c(int param_1, ulong * param_2, int param_3)
 * body: 1378:054c-1378:0640;1378:0642-1378:0688;1378:068a-1378:06da;1378:06dc-1378:072e
 */

void __stdcall16far FUN_1378_054c(int param_1,ulong *param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  int local_10;
  undefined1 local_e;
  undefined2 local_c;
  undefined2 local_4;
  
  if (((param_3 != 0 || param_2 != (ulong *)0x0) && (*param_2 != 0)) &&
     (*(int *)((int)*param_2 + 0x42) == 0)) {
    uVar6 = (undefined1)param_3;
    uVar7 = (undefined1)((uint)param_3 >> 8);
    if (param_1 == 0) {
      if ((*(byte *)((int)*param_2 + 0x24) & 1) == 0) {
        return;
      }
    }
    else {
      puVar5 = (undefined4 *)FUN_1090_053a(param_2,param_3);
      local_4 = (undefined2)((ulong)puVar5 >> 0x10);
      if ((*(byte *)((int)*param_2 + 0x24) & 1) != 0) {
        return;
      }
      if (((*(byte *)((int)*param_2 + 0x46) & 1) == 0) && (puVar5 != (undefined4 *)0x0)) {
        if (*(int *)((int)*puVar5 + 2) == 1) {
          uVar3 = (undefined2)(*param_2 >> 0x10);
          iVar2 = (int)*param_2;
          uVar4 = *(undefined2 *)(iVar2 + 0x20);
          local_4 = *(undefined2 *)(iVar2 + 0x22);
          uVar3 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
          iVar2 = (int)DAT_1628_2b18;
          local_10 = *(int *)(iVar2 + 0x44);
          local_e = *(undefined1 *)(iVar2 + 0x46);
          local_c = *(undefined2 *)(iVar2 + 0x4a);
          *(undefined2 *)((int)*param_2 + 0x20) = 0;
          uVar3 = (undefined2)(*param_2 >> 0x10);
          iVar2 = (int)*param_2;
          *(undefined2 *)(iVar2 + 0x22) = *(undefined2 *)(iVar2 + 0x3c);
          FUN_10a8_0f86((ulong *)CONCAT22(param_3,param_2),1,(int *)CONCAT22(unaff_SS,&local_10),7);
          *(undefined2 *)((int)*param_2 + 0x20) = uVar4;
          *(undefined2 *)((int)*param_2 + 0x22) = local_4;
          FUN_10a8_0f86((ulong *)CONCAT22(param_3,param_2),1,(int *)CONCAT22(unaff_SS,&local_10),7);
        }
        else {
          FUN_1378_2956((undefined4 *)CONCAT13(uVar7,CONCAT12(uVar6,param_2)));
        }
        pbVar1 = (byte *)((int)*param_2 + 0x46);
        *pbVar1 = *pbVar1 | 1;
      }
      if ((0 < *(int *)((int)*param_2 + 0x3c)) &&
         (uVar4 = (undefined2)(*param_2 >> 0x10), iVar2 = (int)*param_2,
         *(int *)(iVar2 + 0x20) != *(int *)(iVar2 + 0x22))) {
        FUN_1378_2956((undefined4 *)CONCAT13(uVar7,CONCAT12(uVar6,param_2)));
      }
      pbVar1 = (byte *)((int)*param_2 + 0x24);
      *pbVar1 = *pbVar1 | 1;
    }
    FUN_10a0_03e6(1,(int *)CONCAT13(uVar7,CONCAT12(uVar6,param_2)));
    FUN_10a0_01d2((undefined1 *)0x0,1,(undefined4 *)CONCAT13(uVar7,CONCAT12(uVar6,param_2)));
    if (param_1 == 0) {
      FUN_10a8_0b44((undefined *)0x88a,0x1350,(uint)((*(byte *)((int)*param_2 + 0x24) & 4) == 4),
                    (long *)CONCAT13(uVar7,CONCAT12(uVar6,param_2)));
      pbVar1 = (byte *)((int)*param_2 + 0x24);
      *pbVar1 = *pbVar1 & 0xfe;
    }
    else {
      FUN_10a8_0b44((undefined *)0x88a,0x1350,1,(long *)CONCAT13(uVar7,CONCAT12(uVar6,param_2)));
      FUN_1560_0000();
    }
    FUN_10a0_01d2((undefined1 *)0x0,0,(undefined4 *)CONCAT13(uVar7,CONCAT12(uVar6,param_2)));
    FUN_10a0_03e6(0,(int *)CONCAT13(uVar7,CONCAT12(uVar6,param_2)));
  }
  return;
}


