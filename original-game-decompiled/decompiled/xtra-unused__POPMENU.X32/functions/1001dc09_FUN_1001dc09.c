
/* ==== FUN_1001dc09 @ 1001dc09 ==== 
 * signature: int __cdecl FUN_1001dc09(undefined4 * param_1, int * param_2)
 * body: 1001dc09-1001dc9d
 */

int __cdecl FUN_1001dc09(undefined4 *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_10;
  undefined4 local_c;
  
  local_c = 0;
  iVar1 = FUN_1000de35((int)param_1);
  local_10 = 0;
  do {
    uVar2 = FUN_1000dea4(param_1);
    if (uVar2 <= local_10) {
LAB_1001dc89:
      FUN_1000de5c((int)param_1);
      return local_c;
    }
    iVar3 = FUN_1001c7d1(param_2,(int *)(local_10 * 0x114 + iVar1 + 0x10c));
    if (iVar3 != 0) {
      local_c = local_10 + 1;
      goto LAB_1001dc89;
    }
    local_10 = local_10 + 1;
  } while( true );
}


