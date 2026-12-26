
/* ==== WINSPOOL.DRV::OpenPrinterA @ 1000a4c4 ==== 
 * signature: BOOL __stdcall OpenPrinterA(LPSTR pPrinterName, LPHANDLE phPrinter, LPPRINTER_DEFAULTSA pDefault)
 * body: 1000a4c4-1000a4c9
 * thunk to: WINSPOOL.DRV::OpenPrinterA
 */

BOOL OpenPrinterA(LPSTR pPrinterName,LPHANDLE phPrinter,LPPRINTER_DEFAULTSA pDefault)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000a4c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = OpenPrinterA(pPrinterName,phPrinter,pDefault);
  return BVar1;
}


