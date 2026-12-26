
/* ==== FUN_00416719 @ 00416719 ==== 
 * signature: undefined4 __stdcall FUN_00416719(undefined2 param_1, int * param_2, int param_3)
 * body: 00416719-004167aa
 */

undefined4 FUN_00416719(undefined2 param_1,int *param_2,int param_3)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int local_1c [4];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar3 = FUN_0041622e(param_1,0);
  local_c._2_2_ = (short)((uint)uVar3 >> 0x10);
  sVar2 = local_c._2_2_;
  do {
    local_c = uVar3;
    local_8 = local_c;
    if ((sVar2 == 0) || (piVar4 = (int *)FUN_0041701e(local_c), piVar4 == (int *)0x0)) {
      uVar3 = FUN_004161a3(param_1);
      return uVar3;
    }
    sVar2 = FUN_004174c8(piVar4,local_1c,'\0');
    if ((sVar2 == 0) && (cVar1 = FUN_0041756e(local_1c,param_2), cVar1 != '\0')) {
      if (param_3 == 0) {
        return local_8;
      }
      iVar5 = FUN_0041701e(local_8);
      if (iVar5 != param_3) {
        return local_8;
      }
    }
    uVar3 = FUN_00416288(local_8);
    local_c._2_2_ = (short)((uint)uVar3 >> 0x10);
    sVar2 = local_c._2_2_;
  } while( true );
}


