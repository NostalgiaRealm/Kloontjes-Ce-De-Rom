
/* ==== SHELL32.DLL::DragQueryFileA @ 1001a42e ==== 
 * signature: UINT __stdcall DragQueryFileA(HDROP hDrop, UINT iFile, LPSTR lpszFile, UINT cch)
 * body: 1001a42e-1001a433
 * thunk to: SHELL32.DLL::DragQueryFileA
 */

UINT DragQueryFileA(HDROP hDrop,UINT iFile,LPSTR lpszFile,UINT cch)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1001a42e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = DragQueryFileA(hDrop,iFile,lpszFile,cch);
  return UVar1;
}


