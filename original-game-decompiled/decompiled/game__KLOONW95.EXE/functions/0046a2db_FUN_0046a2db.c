
/* ==== FUN_0046a2db @ 0046a2db ==== 
 * signature: undefined __stdcall FUN_0046a2db(void)
 * body: 0046a2db-0046a307
 */

void FUN_0046a2db(void)

{
  UINT UVar1;
  short sVar2;
  short sVar3;
  
  sVar2 = 0;
  do {
    sVar3 = sVar2 + 1;
    UVar1 = RegisterClipboardFormatA((&PTR_s_Director_6_0_OLE_Scrap_00528918)[sVar2]);
    (&DAT_005340f0)[sVar2] = UVar1;
    sVar2 = sVar3;
  } while (sVar3 < 0x21);
  return;
}


