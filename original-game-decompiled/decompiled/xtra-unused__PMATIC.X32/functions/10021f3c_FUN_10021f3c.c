
/* ==== FUN_10021f3c @ 10021f3c ==== 
 * signature: bool __stdcall FUN_10021f3c(HWND param_1, uint param_2)
 * body: 10021f3c-10021f8e
 */

bool FUN_10021f3c(HWND param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  CHAR local_c [12];
  
  if (param_1 == (HWND)0x0) {
    bVar3 = false;
  }
  else {
    uVar1 = GetWindowLongA(param_1,-0x10);
    bVar3 = false;
    if ((uVar1 & 0xf) == param_2) {
      GetClassNameA(param_1,local_c,10);
      iVar2 = lstrcmpiA(local_c,"combobox");
      bVar3 = iVar2 == 0;
    }
  }
  return bVar3;
}


