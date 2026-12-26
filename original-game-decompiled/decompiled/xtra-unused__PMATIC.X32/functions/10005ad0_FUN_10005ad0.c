
/* ==== FUN_10005ad0 @ 10005ad0 ==== 
 * signature: int __fastcall FUN_10005ad0(int param_1)
 * body: 10005ad0-10005b2e
 */

int __fastcall FUN_10005ad0(int param_1)

{
  int iVar1;
  HDC hdc;
  undefined1 local_10 [8];
  undefined4 local_8 [2];
  
  iVar1 = FUN_1000c7f0(*DAT_1003431c);
  if (iVar1 == 0) {
    hdc = (HDC)0x0;
  }
  else {
    hdc = *(HDC *)(iVar1 + 4);
  }
  Escape(hdc,0xc,0,(LPCSTR)0x0,local_10);
  iVar1 = FUN_1000caf0((void *)*DAT_1003431c,local_8);
  return (*(int *)(iVar1 + 4) - *(int *)(param_1 + 8)) - *(int *)(param_1 + 0x10);
}


