
/* ==== FUN_0040c7ff @ 0040c7ff ==== 
 * signature: uint __stdcall FUN_0040c7ff(LPCSTR param_1)
 * body: 0040c7ff-0040c819
 */

uint FUN_0040c7ff(LPCSTR param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = DeleteFileA(param_1);
  uVar2 = uVar1 & 0xffff0000;
  if (uVar1 == 0) {
    uVar2 = GetLastError();
  }
  return uVar2;
}


