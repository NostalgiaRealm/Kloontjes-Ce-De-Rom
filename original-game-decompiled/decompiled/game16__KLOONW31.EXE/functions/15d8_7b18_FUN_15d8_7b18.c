
/* ==== FUN_15d8_7b18 @ 15d8:7b18 ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_7b18(undefined1 param_1, undefined2 param_2, long param_3, int param_4, undefined2 param_5)
 * body: 15d8:7b18-15d8:7b6a
 */

undefined4 __stdcall16far
FUN_15d8_7b18(undefined1 param_1,undefined2 param_2,long param_3,int param_4,undefined2 param_5)

{
  int iVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined2 local_6;
  undefined2 local_4;
  
  lVar2 = FUN_15d8_7390((undefined4 *)CONCAT22(unaff_SS,&local_6),param_3);
  if (lVar2 != 0) {
    if (*(char *)(param_4 + 0x5f2b) == '\0') {
      iVar1 = param_4 + (int)param_3 * 0x18 + 0x90;
    }
    else {
      iVar1 = param_4 + (int)param_3 * 0x18 + 0x1020;
    }
    *(undefined1 *)(iVar1 + 3) = param_1;
  }
  return CONCAT22(local_4,local_6);
}


