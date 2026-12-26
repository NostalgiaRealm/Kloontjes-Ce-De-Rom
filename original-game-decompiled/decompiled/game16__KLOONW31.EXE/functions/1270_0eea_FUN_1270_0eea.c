
/* ==== FUN_1270_0eea @ 1270:0eea ==== 
 * signature: undefined2 __stdcall16far FUN_1270_0eea(int param_1, int param_2, undefined4 param_3)
 * body: 1270:0eea-1270:0f00;1270:0f02-1270:0fd9
 */

undefined2 __stdcall16far FUN_1270_0eea(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  uint uVar2;
  undefined3 extraout_var;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 local_6;
  
  bVar1 = FUN_1270_0dc4();
  if ((int)CONCAT31(extraout_var,bVar1) != 0) {
    uVar5 = (undefined2)((ulong)param_3 >> 0x10);
    iVar3 = (int)param_3;
    uVar2 = FUN_10b8_0670(*(uint *)(iVar3 + 0x20));
    if (uVar2 == 8) {
      DAT_1628_0e0a = (*DAT_1628_2ad0)();
      if (DAT_1628_0e0a != 0) {
        DAT_1628_2acc = FUN_1130_05c4(0x428);
        (*DAT_1628_2ad4)(0x1130,*(undefined4 *)DAT_1628_2acc);
        *(long *)((int)*(undefined4 *)DAT_1628_2acc + 4) = (long)param_2;
        uVar6 = (undefined2)((ulong)*(undefined4 *)DAT_1628_2acc >> 0x10);
        iVar4 = (int)*(undefined4 *)DAT_1628_2acc;
        *(long *)(iVar4 + 8) = *(long *)(iVar4 + 8) * (long)param_1;
        iVar4 = (*DAT_1628_2ad8)(0x1130,&local_6);
        if (iVar4 != 0) {
          DAT_1628_0e0c = SELECTOBJECT();
          *(undefined4 *)(iVar3 + 0x40) = DAT_1628_2acc;
          *(undefined4 *)(iVar3 + 0x3c) = 0;
          *(undefined4 *)(iVar3 + 0x44) = local_6;
          FUN_11f0_032a((int)DAT_1628_0de2,(int)((ulong)DAT_1628_0de2 >> 0x10),DAT_1628_0e0a);
          *(byte *)(iVar3 + 0x32) = *(byte *)(iVar3 + 0x32) | 0x20;
          return 1;
        }
      }
    }
  }
  return 0;
}


