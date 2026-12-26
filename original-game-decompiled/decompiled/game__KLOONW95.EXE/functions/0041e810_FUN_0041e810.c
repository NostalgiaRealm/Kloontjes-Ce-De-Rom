
/* ==== FUN_0041e810 @ 0041e810 ==== 
 * signature: undefined __stdcall FUN_0041e810(undefined4 param_1, undefined4 param_2, undefined4 * param_3, undefined1 * param_4)
 * body: 0041e810-0041e8cd
 */

void FUN_0041e810(int param_1,undefined4 param_2,undefined4 *param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  
  if (0 < (short)param_1) {
    if ((((short)param_1 <= *(short *)(*(int *)*DAT_0052d490 + 8)) && (0xffff < param_1)) &&
       (param_1._2_2_ <=
        *(short *)(*(short *)((short)param_1 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0xe +
                  *DAT_0052a134))) {
      bVar2 = FUN_0041717c(param_1,0);
      if (CONCAT31(extraout_var,bVar2) == 0) {
        iVar3 = FUN_0041701e(param_1);
        if (iVar3 != 0) {
          _memset(param_4,0,0x18);
          *param_4 = 0x10;
          param_4[1] = 0;
          *(int *)(param_4 + 4) = param_1;
          *(undefined4 *)(param_4 + 0xc) = *(undefined4 *)(iVar3 + 0x26);
          *param_3 = param_4;
          param_3[2] = param_2;
          param_3[3] = iVar3;
          uVar1 = DAT_0052e60a;
          *(undefined2 *)((int)param_3 + 0x1a) = 0;
          param_3[4] = uVar1;
          param_3[5] = 0x10;
          param_3[8] = 0;
        }
      }
    }
  }
  return;
}


