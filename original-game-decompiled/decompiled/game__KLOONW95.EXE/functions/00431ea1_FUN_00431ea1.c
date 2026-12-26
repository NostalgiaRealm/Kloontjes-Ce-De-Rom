
/* ==== FUN_00431ea1 @ 00431ea1 ==== 
 * signature: undefined __stdcall FUN_00431ea1(undefined4 param_1, undefined2 param_2, int param_3)
 * body: 00431ea1-00431f62
 */

void FUN_00431ea1(undefined4 param_1,undefined2 param_2,int param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  undefined1 local_48 [56];
  int local_10;
  undefined4 local_c;
  int local_8;
  
  if (param_1._2_2_ != 0) {
    iVar4 = 1;
    FUN_00444e51(&local_8);
    if ((local_8 == 1) || (*(char *)((short)param_1 * 0x18 + 0x10 + *(int *)*DAT_0052d490) == '\0'))
    {
      FUN_00431d96(param_1,param_2,param_3,DAT_0052e60a);
    }
    else {
      sVar1 = FUN_00431e16(param_1);
      if (0 < local_8) {
        do {
          iVar2 = FUN_00444eaf(iVar4,&local_10);
          if ((iVar2 == 0) && (iVar2 = FUN_0044aae6((short *)&local_10,(int)local_48), iVar2 == 0))
          {
            uVar3 = FUN_00431e41(sVar1,param_1);
            local_c._2_2_ = (short)((uint)uVar3 >> 0x10);
            bVar5 = local_c._2_2_ != 0;
            local_c = uVar3;
            if (bVar5) {
              FUN_00431d96(uVar3,param_2,param_3,DAT_0052e60a);
            }
            FUN_0044abc6((int)local_48);
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 <= local_8);
      }
    }
  }
  return;
}


