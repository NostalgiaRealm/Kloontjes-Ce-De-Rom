
/* ==== FUN_1610_b420 @ 1610:b420 ==== 
 * signature: int __stdcall16far FUN_1610_b420(int param_1, undefined2 param_2, int * param_3)
 * body: 1610:b420-1610:b62e
 */

int __stdcall16far FUN_1610_b420(int param_1,undefined2 param_2,int *param_3)

{
  code *pcVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long local_56;
  int iVar4;
  double local_3a;
  uint local_32;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;
  int local_8;
  undefined2 local_6;
  
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  piVar2 = (int *)param_3;
  local_56 = (long)(piVar2[3] - piVar2[1]);
  local_28 = (double)local_56 / DAT_1628_201c;
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  local_56 = (long)(piVar2[2] - *param_3);
  local_30 = (double)local_56 / DAT_1628_201c;
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  local_56 = (long)piVar2[1];
  local_18 = (double)local_56 + local_28;
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  local_56 = (long)*param_3;
  local_10 = (double)local_56 + local_30;
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  local_56 = (long)*(int *)((int)DAT_1628_0f7e + 0x34);
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)((int)((qword)(local_28 - (double)local_56) >> 0x30));
  local_56 = (long)*(int *)((int)DAT_1628_0f7e + 0x32);
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)(local_30 - (double)local_56);
  local_8 = param_1 + 0x16c;
  local_6 = param_2;
  local_32 = 0;
  while( true ) {
    FUN_11e8_0358((double *)CONCAT22(unaff_SS,&local_20),(double *)CONCAT22(unaff_SS,&local_3a),
                  local_32);
    iVar4 = -0x4ab3;
    uVar3 = FUN_1008_0638();
    *(undefined2 *)(param_1 + iVar4 * 4) = uVar3;
    iVar4 = -0x4a80;
    uVar3 = FUN_1008_0638();
    *(undefined2 *)(param_1 + iVar4 * 4 + 2) = uVar3;
    iVar4 = -0x4a4c;
    uVar3 = FUN_1008_0638();
    *(undefined2 *)(local_8 + iVar4 * 4) = uVar3;
    iVar4 = -0x4a19;
    uVar3 = FUN_1008_0638();
    *(undefined2 *)(local_8 + iVar4 * 4 + 2) = uVar3;
    if (local_32 == 0x168) break;
    local_32 = local_32 + 4;
    if (0x168 < (int)local_32) {
      local_32 = 0x168;
    }
  }
  return iVar4 + 1;
}


