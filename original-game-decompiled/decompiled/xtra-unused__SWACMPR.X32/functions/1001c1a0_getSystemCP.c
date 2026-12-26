
/* ==== getSystemCP @ 1001c1a0 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 1001c1a0-1001c1ec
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
    DAT_10033f54 = 1;
                    /* WARNING: Could not recover jumptable at 0x1001c1bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_10033f54 = 1;
                    /* WARNING: Could not recover jumptable at 0x1001c1d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_10034658;
  }
  DAT_10033f54 = (uint)bVar2;
  return param_1;
}


