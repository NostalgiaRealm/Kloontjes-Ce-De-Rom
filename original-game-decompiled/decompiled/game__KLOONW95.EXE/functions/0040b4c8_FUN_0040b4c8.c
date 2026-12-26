
/* ==== FUN_0040b4c8 @ 0040b4c8 ==== 
 * signature: undefined __stdcall FUN_0040b4c8(void)
 * body: 0040b4c8-0040b5c5
 */

void FUN_0040b4c8(void)

{
  CHAR local_100 [256];
  
  _memset(local_100,0,0x100);
  if (DAT_00527110 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_00527110);
    DAT_00527110 = (HGDIOBJ)0x0;
  }
  if (DAT_00527100 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_00527100);
    DAT_00527100 = (HGDIOBJ)0x0;
  }
  if (DAT_00527140 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_00527140);
    DAT_00527140 = (HGDIOBJ)0x0;
  }
  if (DAT_00527150 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_00527150);
    DAT_00527150 = (HGDIOBJ)0x0;
  }
  if (DAT_00527160 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_00527160);
    DAT_00527160 = (HGDIOBJ)0x0;
  }
  if (DAT_00527170 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_00527170);
    DAT_00527170 = (HGDIOBJ)0x0;
  }
  if (DAT_00527180 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_00527180);
    DAT_00527180 = (HGDIOBJ)0x0;
  }
  if (DAT_00527190 != 0) {
    FUN_0040bd90(local_100,s_ASIFONT_FON_005271f0);
    RemoveFontResourceA(local_100);
  }
  return;
}


