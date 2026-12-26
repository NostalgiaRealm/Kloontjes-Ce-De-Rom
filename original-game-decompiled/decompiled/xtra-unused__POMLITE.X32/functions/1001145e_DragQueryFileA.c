
/* ==== SHELL32.DLL::DragQueryFileA @ 1001145e ==== 
 * signature: UINT __stdcall DragQueryFileA(HDROP hDrop, UINT iFile, LPSTR lpszFile, UINT cch)
 * body: 1001145e-10011463
 * thunk to: SHELL32.DLL::DragQueryFileA
 */

UINT DragQueryFileA(HDROP hDrop,UINT iFile,LPSTR lpszFile,UINT cch)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1001145e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = DragQueryFileA(hDrop,iFile,lpszFile,cch);
  return UVar1;
}


