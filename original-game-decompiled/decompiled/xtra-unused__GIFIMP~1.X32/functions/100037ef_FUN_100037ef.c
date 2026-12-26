
/* ==== FUN_100037ef @ 100037ef ==== 
 * signature: undefined __cdecl FUN_100037ef(int * param_1)
 * body: 100037ef-10003824
 */

void __cdecl FUN_100037ef(int *param_1)

{
  undefined1 local_c8 [200];
  
  (**(code **)(*param_1 + 0xc))(param_1,local_c8);
  FID_conflict__fwprintf((FILE *)&DAT_1000f498,(wchar_t *)&DAT_1000f3a4,local_c8);
  return;
}


