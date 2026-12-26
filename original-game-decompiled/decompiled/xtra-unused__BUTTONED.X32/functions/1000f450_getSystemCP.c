
/* ==== getSystemCP @ 1000f450 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 1000f450-1000f49c
 * note: Library Function - Single Match  _getSystemCP  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _getSystemCP
   
   Library: Visual Studio 1998 Release */

int __cdecl getSystemCP(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_10024edc = 1;
                    /* WARNING: Could not recover jumptable at 0x1000f46d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_10024edc = 1;
                    /* WARNING: Could not recover jumptable at 0x1000f482. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_100256b0;
  }
  DAT_10024edc = (uint)bVar2;
  return param_1;
}


