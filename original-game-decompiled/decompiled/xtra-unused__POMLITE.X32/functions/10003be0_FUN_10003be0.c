
/* ==== FUN_10003be0 @ 10003be0 ==== 
 * signature: int __fastcall FUN_10003be0(int param_1)
 * body: 10003be0-10003c3e
 */

int __fastcall FUN_10003be0(int param_1)

{
  int iVar1;
  HDC hdc;
  undefined1 local_10 [8];
  undefined4 local_8 [2];
  
  iVar1 = FUN_10006890(*DAT_1002a0bc);
  if (iVar1 == 0) {
    hdc = (HDC)0x0;
  }
  else {
    hdc = *(HDC *)(iVar1 + 4);
  }
  Escape(hdc,0xc,0,(LPCSTR)0x0,local_10);
  iVar1 = FUN_10006b90((void *)*DAT_1002a0bc,local_8);
  return (*(int *)(iVar1 + 4) - *(int *)(param_1 + 0x10)) - *(int *)(param_1 + 8);
}


