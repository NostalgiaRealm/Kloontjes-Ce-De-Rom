
/* ==== FUN_15e8_cba0 @ 15e8:cba0 ==== 
 * signature: int __stdcall16far FUN_15e8_cba0(char param_1, long param_2, int * param_3, undefined4 param_4)
 * body: 15e8:cba0-15e8:cca8
 */

int __stdcall16far FUN_15e8_cba0(char param_1,long param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  int local_10;
  int local_a;
  int local_8;
  
  FUN_1120_082c((undefined4 *)(int *)param_3,param_3._2_2_);
  FUN_15e8_cfd6((int *)param_3,param_3._2_2_,'\0');
  local_10 = FUN_15c8_ed40((int *)param_3,param_3._2_2_,param_2,param_4);
  FUN_15e8_cfd6((int *)param_3,param_3._2_2_,'\x01');
  if (local_10 == 0) {
    lVar4 = *(long *)((int)*(undefined4 *)param_3 + 8);
    local_a = 0;
    if (0 < lVar4) {
      local_8 = 0;
      do {
        iVar1 = ((int *)param_3)[1];
        iVar5 = *param_3 + local_8;
        piVar2 = (int *)*(undefined2 *)(iVar5 + 0x60);
        iVar3 = *(int *)(iVar5 + 0x62);
        if ((((iVar3 != 0 || piVar2 != (int *)0x0) &&
             ((*(byte *)((int)*(undefined4 *)piVar2 + 0x26) & 0x80) == 0)) &&
            ((param_1 != '\0' || ((*(byte *)(iVar5 + 0x68) & 4) != 0)))) &&
           (*(long *)(iVar5 + 100) != -1)) {
          FUN_15e8_d07e((int *)CONCAT22(iVar3,piVar2),'\0');
          local_10 = FUN_15c8_ed40(piVar2,iVar3,*(long *)(iVar5 + 100),param_4);
          FUN_15e8_d07e((int *)CONCAT22(iVar3,piVar2),'\x01');
          if (local_10 != 0) {
            return local_10;
          }
        }
        local_8 = local_8 + 0xc;
        local_a = local_a + 1;
      } while (local_a < lVar4);
    }
  }
  return local_10;
}


