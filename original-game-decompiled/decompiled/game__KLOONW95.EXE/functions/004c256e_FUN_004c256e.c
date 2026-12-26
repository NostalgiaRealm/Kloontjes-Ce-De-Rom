
/* ==== FUN_004c256e @ 004c256e ==== 
 * signature: int __stdcall FUN_004c256e(LPCSTR param_1)
 * body: 004c256e-004c261e
 */

int FUN_004c256e(LPCSTR param_1)

{
  uint in_EAX;
  int iVar1;
  LPSTR pCVar2;
  uint uVar3;
  undefined2 extraout_var;
  CHAR local_54 [80];
  undefined2 uVar4;
  
  if (param_1 == (LPCSTR)0x0) {
    uVar3 = in_EAX & 0xffff0000;
  }
  else {
    iVar1 = lstrcmpiA(param_1,s_windows_005274e4);
    if (iVar1 == 0) {
      GetProfileStringA(s_windows_005274e4,s_device_0052a3c0,&DAT_00527088,local_54,0x50);
      iVar1 = lstrcmpiA(local_54,&DAT_005352b8);
      uVar4 = 0;
      if (iVar1 != 0) {
        pCVar2 = lstrcpyA(&DAT_005352b8,local_54);
        uVar4 = (undefined2)((uint)pCVar2 >> 0x10);
        DAT_0052a36c = 1;
      }
      uVar3 = CONCAT22(uVar4,1);
    }
    else {
      iVar1 = lstrcmpiA(param_1,s_devices_0052a3b8);
      if (iVar1 == 0) {
        DAT_0052a370 = 1;
        uVar3 = 2;
      }
      else {
        uVar3 = lstrcmpiA(param_1,&DAT_00528a3c);
        if (uVar3 == 0) {
          FUN_0046a926();
          FUN_0046a92e();
          FUN_0046aca2();
          uVar3 = CONCAT22(extraout_var,4);
        }
      }
    }
  }
  return uVar3;
}


