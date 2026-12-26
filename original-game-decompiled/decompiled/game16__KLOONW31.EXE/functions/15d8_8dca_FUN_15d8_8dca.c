
/* ==== FUN_15d8_8dca @ 15d8:8dca ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_8dca(long * param_1)
 * body: 15d8:8dca-15d8:8e08;15d8:8e0a-15d8:8e12
 */

undefined4 __stdcall16far FUN_15d8_8dca(long *param_1)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  undefined4 local_6;
  
  iVar1 = FUN_1608_d552();
  local_6 = CONCAT22(in_DX,iVar1);
  if (in_DX != 0 || iVar1 != 0) {
    do {
      uVar2 = FUN_10d8_0024((int)local_6);
      if ((char)uVar2 == '\0') {
        *param_1 = local_6;
        return 0;
      }
      local_6 = local_6 + -1;
    } while (local_6 != 0);
  }
  return 1;
}


