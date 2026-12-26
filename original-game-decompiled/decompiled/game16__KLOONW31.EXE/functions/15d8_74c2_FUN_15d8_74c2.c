
/* ==== FUN_15d8_74c2 @ 15d8:74c2 ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_74c2(undefined4 * param_1, long param_2, int param_3, undefined2 param_4)
 * body: 15d8:74c2-15d8:7521
 */

undefined4 __stdcall16far
FUN_15d8_74c2(undefined4 *param_1,long param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined4 local_6;
  
  local_6 = 0;
  uVar2 = FUN_15d8_7390((undefined4 *)CONCAT22(unaff_SS,&local_6),param_2);
  if ((int)((ulong)uVar2 >> 0x10) != 0 || (int)uVar2 != 0) {
    if (*(char *)(param_3 + 0x5f2b) == '\0') {
      iVar1 = param_3 + (int)param_2 * 0x18 + 0x90;
    }
    else {
      iVar1 = param_3 + (int)param_2 * 0x18 + 0x1020;
    }
    *param_1 = *(undefined4 *)(iVar1 + 4);
  }
  return local_6;
}


