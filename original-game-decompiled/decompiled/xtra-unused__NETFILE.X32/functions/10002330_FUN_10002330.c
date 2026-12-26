
/* ==== FUN_10002330 @ 10002330 ==== 
 * signature: undefined4 __stdcall FUN_10002330(HKEY param_1, LPCSTR param_2, LPSTR param_3, PLONG param_4)
 * body: 10002330-10002399
 */

undefined4 FUN_10002330(HKEY param_1,LPCSTR param_2,LPSTR param_3,PLONG param_4)

{
  LSTATUS LVar1;
  HKEY local_4;
  
  LVar1 = RegOpenKeyExA(param_1,param_2,0,0x20019,&local_4);
  if (LVar1 == 0) {
    LVar1 = RegQueryValueA(local_4,(LPCSTR)0x0,param_3,param_4);
    RegCloseKey(local_4);
    if (LVar1 == 0) {
      return 1;
    }
  }
  *param_4 = 0;
  return 0;
}


