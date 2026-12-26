
/* ==== FUN_10003c40 @ 10003c40 ==== 
 * signature: undefined __fastcall FUN_10003c40(int * param_1)
 * body: 10003c40-10003c6f
 */

void __fastcall FUN_10003c40(int *param_1)

{
  undefined1 *puStack_108;
  undefined4 uStack_104;
  undefined1 local_100 [256];
  
  puStack_108 = local_100;
  uStack_104 = 0x100;
  (**(code **)(*param_1 + 0x18))();
  MessageBoxA((HWND)0x0,(LPCSTR)&puStack_108,(LPCSTR)0x0,0x2030);
  return;
}


