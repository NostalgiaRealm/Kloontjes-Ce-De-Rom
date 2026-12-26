
/* ==== FUN_15d8_81a8 @ 15d8:81a8 ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_81a8(long param_1, long param_2, int param_3, undefined2 param_4)
 * body: 15d8:81a8-15d8:81e0;15d8:81e2-15d8:8210;15d8:8212-15d8:8230
 */

undefined4 __stdcall16far FUN_15d8_81a8(long param_1,long param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined2 local_6;
  undefined2 local_4;
  
  lVar2 = FUN_15d8_7390((undefined4 *)CONCAT22(unaff_SS,&local_6),param_2);
  if (lVar2 != 0) {
    if (param_1 == 0) {
      if (*(char *)(param_3 + 0x5f2b) == '\0') {
        iVar1 = param_3 + (int)param_2 * 0x18 + 0x90;
      }
      else {
        iVar1 = param_3 + (int)param_2 * 0x18 + 0x1020;
      }
      *(byte *)(iVar1 + 0x16) = *(byte *)(iVar1 + 0x16) & 0x7f;
    }
    else {
      if (*(char *)(param_3 + 0x5f2b) == '\0') {
        iVar1 = param_3 + (int)param_2 * 0x18 + 0x90;
      }
      else {
        iVar1 = param_3 + (int)param_2 * 0x18 + 0x1020;
      }
      *(byte *)(iVar1 + 0x16) = *(byte *)(iVar1 + 0x16) | 0x80;
    }
  }
  return CONCAT22(local_4,local_6);
}


