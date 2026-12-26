
/* ==== FUN_1048_0807 @ 1048:0807 ==== 
 * signature: undefined2 __stdcall16far FUN_1048_0807(byte * param_1, undefined2 param_2, int * param_3)
 * body: 1048:0807-1048:0998
 */

undefined2 __stdcall16far FUN_1048_0807(byte *param_1,undefined2 param_2,int *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  byte local_1a;
  int local_12 [4];
  undefined2 local_a;
  undefined4 local_8;
  
  local_a = 0;
  uVar3 = DAT_1628_2b18._2_2_;
  iVar2 = (int)DAT_1628_2b18;
  local_8 = (int *)CONCAT22(*(undefined2 *)(iVar2 + 0x1e),(int *)*(int *)(iVar2 + 0x1c));
  FUN_1038_0b62(local_12,unaff_SS,(int *)param_3,param_3._2_2_,(int *)(*local_8 + 2),
                ((int *)*(int *)(iVar2 + 0x1c))[1]);
  if ((((*param_3 < ((int *)param_3)[2]) && (((int *)param_3)[1] < ((int *)param_3)[3])) &&
      (*(int *)((int)*(undefined4 *)local_8 + 10) == DAT_1628_0f98)) &&
     ((bVar4 = FUN_1048_07ce(local_12,unaff_SS,
                             (int *)CONCAT22(((int *)local_8)[1],(int *)(*local_8 + 2))), bVar4 &&
      (*(int *)((int)DAT_1628_2b18 + 6) < 0)))) {
    uVar5 = FUN_1008_0e60((byte *)CONCAT22(param_2,param_1),
                          (byte *)CONCAT22(DAT_1628_2aa4._2_2_,(byte *)DAT_1628_2aa4),8);
    if ((uVar5 == 0) ||
       (uVar6 = FUN_1008_0e60((byte *)CONCAT22(param_2,param_1),
                              (byte *)CONCAT22(DAT_1628_2aa8._2_2_,(byte *)DAT_1628_2aa8),8),
       uVar6 == 0)) {
      uVar8 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
      iVar7 = (int)DAT_1628_2b18;
      if ((*(int *)(iVar7 + 6) < 0) &&
         (*(int *)((int)*(undefined4 *)*(undefined4 *)(iVar7 + 2) + 0x20) < 9)) {
        if (uVar5 == 0) {
          local_1a = (byte)*(undefined2 *)(iVar7 + 0x50);
        }
        else {
          local_1a = (byte)*(undefined2 *)(iVar7 + 0x54);
        }
      }
      else {
        local_1a = 0;
      }
      puVar1 = (undefined2 *)*(undefined4 *)(iVar2 + 2);
      local_a = FUN_1048_0a71(local_1a,(int *)param_3,param_3._2_2_,
                              CONCAT22(((undefined2 *)puVar1)[1],*puVar1));
    }
  }
  return local_a;
}


