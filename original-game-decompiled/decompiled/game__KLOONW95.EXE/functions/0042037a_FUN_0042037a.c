
/* ==== FUN_0042037a @ 0042037a ==== 
 * signature: undefined4 __stdcall FUN_0042037a(int * param_1, undefined4 param_2, undefined4 param_3, undefined1 param_4)
 * body: 0042037a-0042046c
 */

undefined4 FUN_0042037a(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  int local_24 [5];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = FUN_004161a3((short)param_2);
  uVar2 = FUN_0041fd47(local_24,100,param_4);
  if ((char)uVar2 != '\0') {
    if (param_1 == (int *)0x0) {
      local_8 = CONCAT22(param_2._2_2_ + -1,(short)param_2);
      local_8 = FUN_004b3842(local_8);
      local_c._2_2_ = (short)((uint)local_8 >> 0x10);
      bVar6 = local_c._2_2_ != 0;
      local_c = local_8;
      if (bVar6) {
        do {
          if ((((short)param_3 <= (short)local_8) &&
              ((local_c = local_8, (short)local_8 != (short)param_3 ||
               (local_c = local_8, param_3._2_2_ < local_8._2_2_)))) ||
             (local_c = local_8, uVar4 = FUN_0041fe1b(local_24,local_8), (char)uVar4 == '\0'))
          break;
          local_8 = FUN_004b3842(local_8);
          local_c._2_2_ = (short)((uint)local_8 >> 0x10);
          bVar6 = local_c._2_2_ != 0;
          local_c = local_8;
        } while (bVar6);
      }
    }
    else {
      iVar5 = 1;
      iVar3 = FUN_0049135c(param_1);
      if (0 < iVar3) {
        while (cVar1 = FUN_00491335(param_1,iVar5,&local_c), cVar1 != '\0') {
          uVar4 = FUN_004928d9(local_c);
          uVar4 = FUN_0041fe1b(local_24,uVar4);
          if (((char)uVar4 == '\0') || (iVar5 = iVar5 + 1, iVar3 < iVar5)) break;
        }
      }
    }
    local_10 = FUN_0042004b(local_24);
    FUN_0041fd25(local_24);
  }
  return local_10;
}


