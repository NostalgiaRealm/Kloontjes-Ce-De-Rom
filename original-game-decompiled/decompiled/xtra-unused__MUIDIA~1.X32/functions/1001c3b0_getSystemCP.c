
/* ==== getSystemCP @ 1001c3b0 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 1001c3b0-1001c3fc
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
    DAT_1002b4a4 = 1;
                    /* WARNING: Could not recover jumptable at 0x1001c3cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_1002b4a4 = 1;
                    /* WARNING: Could not recover jumptable at 0x1001c3e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_1002bb38;
  }
  DAT_1002b4a4 = (uint)bVar2;
  return param_1;
}


