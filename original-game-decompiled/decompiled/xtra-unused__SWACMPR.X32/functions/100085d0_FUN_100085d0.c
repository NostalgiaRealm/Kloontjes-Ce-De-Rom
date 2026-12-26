
/* ==== FUN_100085d0 @ 100085d0 ==== 
 * signature: undefined4 __stdcall FUN_100085d0(int param_1)
 * body: 100085d0-10008628
 */

undefined4 FUN_100085d0(int param_1)

{
  int *piVar1;
  LPSTR unaff_retaddr;
  HINSTANCE pHVar2;
  undefined1 local_4 [4];
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  pHVar2 = DAT_100243c4;
  (**(code **)(*piVar1 + 0x14))(piVar1,DAT_100243c4,local_4);
  LoadStringA(DAT_100243c4,0x65,unaff_retaddr,0x100);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  (**(code **)(*piVar1 + 0x18))(piVar1,DAT_100243c4,pHVar2);
  return 0;
}


