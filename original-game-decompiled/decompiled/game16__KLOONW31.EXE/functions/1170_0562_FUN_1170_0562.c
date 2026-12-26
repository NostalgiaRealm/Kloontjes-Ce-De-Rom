
/* ==== FUN_1170_0562 @ 1170:0562 ==== 
 * signature: int __stdcall16far FUN_1170_0562(int param_1, char * param_2, undefined2 param_3, undefined4 param_4)
 * body: 1170:0562-1170:05a0
 */

int __stdcall16far FUN_1170_0562(int param_1,char *param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int local_4;
  
  iVar2 = 0;
  if (0 < param_1) {
    local_4 = param_1;
    do {
      if (*(int *)(param_2 + 2) != 0) {
        iVar1 = FUN_1170_033c((char *)CONCAT22(param_3,param_2),param_4);
        if (iVar1 != 0) {
          iVar2 = iVar2 + 1;
        }
      }
      param_2 = param_2 + 0x1c;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return iVar2;
}


