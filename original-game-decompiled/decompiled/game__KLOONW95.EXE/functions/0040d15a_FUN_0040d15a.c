
/* ==== FUN_0040d15a @ 0040d15a ==== 
 * signature: undefined __stdcall FUN_0040d15a(int param_1)
 * body: 0040d15a-0040d1bc
 */

void FUN_0040d15a(int param_1)

{
  CHAR local_184 [256];
  CHAR local_84 [128];
  
  if (param_1 != 0) {
    LoadStringA(DAT_005373f8,0x880,local_84,0x80);
    LoadStringA(DAT_005373f8,0x10,local_184,0x100);
    MessageBoxA((HWND)0x0,local_184,local_84,0);
  }
  FUN_00504010();
  return;
}


