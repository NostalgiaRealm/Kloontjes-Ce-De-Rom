
/* ==== FUN_12f8_0ae0 @ 12f8:0ae0 ==== 
 * signature: int __stdcall16far FUN_12f8_0ae0(undefined4 * param_1, int param_2)
 * body: 12f8:0ae0-12f8:0af8;12f8:0afa-12f8:0b4a
 */

int __stdcall16far FUN_12f8_0ae0(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  long lVar2;
  
  if (param_2 == 0 && param_1 == (undefined4 *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)((int)*param_1 + 0x12);
    if (*(long *)((int)*param_1 + 0x18) == 3) {
      lVar2 = SENDMESSAGE(unaff_CS,0,0x4070000);
      if (lVar2 == -1) {
        iVar1 = 0;
      }
      else {
        iVar1 = (int)lVar2 + 1;
      }
    }
  }
  return iVar1;
}


