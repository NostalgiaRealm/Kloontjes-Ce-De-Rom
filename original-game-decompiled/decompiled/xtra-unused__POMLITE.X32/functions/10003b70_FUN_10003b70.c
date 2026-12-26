
/* ==== FUN_10003b70 @ 10003b70 ==== 
 * signature: int __fastcall FUN_10003b70(int param_1)
 * body: 10003b70-10003bd0
 */

int __fastcall FUN_10003b70(int param_1)

{
  int iVar1;
  HDC hdc;
  int *piVar2;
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
  piVar2 = (int *)FUN_10006b90((void *)*DAT_1002a0bc,local_8);
  return (*piVar2 - *(int *)(param_1 + 0xc)) - *(int *)(param_1 + 4);
}


