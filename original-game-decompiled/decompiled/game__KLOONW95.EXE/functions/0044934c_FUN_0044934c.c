
/* ==== FUN_0044934c @ 0044934c ==== 
 * signature: int __stdcall FUN_0044934c(short * param_1, undefined4 * param_2)
 * body: 0044934c-004493e7
 */

int FUN_0044934c(short *param_1,undefined4 *param_2)

{
  short sVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  undefined3 extraout_var;
  undefined1 local_40 [56];
  undefined4 local_8;
  
  sVar1 = param_1[2];
  iVar4 = FUN_0044aae6(param_1,(int)local_40);
  if (iVar4 == 0) {
    while( true ) {
      uVar5 = FUN_00416183(sVar1,32000);
      sVar3 = (short)uVar5;
      if (sVar3 < 1) break;
      if (((*(short *)(*(int *)*DAT_0052d490 + 8) < sVar3) ||
          (local_8._2_2_ = (short)((uint)uVar5 >> 0x10), local_8._2_2_ < 1)) ||
         (*(short *)(*(short *)(sVar3 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0xe +
                    *DAT_0052a134) < local_8._2_2_)) break;
      local_8 = uVar5;
      bVar2 = FUN_0041717c(uVar5,0);
      uVar5 = local_8;
      if (CONCAT31(extraout_var,bVar2) != 0) break;
    }
    local_8 = uVar5;
    *param_2 = 32000;
    FUN_0044abc6((int)local_40);
  }
  return iVar4;
}


