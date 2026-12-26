
/* ==== getSystemCP @ 1002b700 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 1002b700-1002b74c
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
    DAT_100360d4 = 1;
                    /* WARNING: Could not recover jumptable at 0x1002b71d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_100360d4 = 1;
                    /* WARNING: Could not recover jumptable at 0x1002b732. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_10035f68;
  }
  DAT_100360d4 = (uint)bVar2;
  return param_1;
}


