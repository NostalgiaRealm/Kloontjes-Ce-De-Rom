
/* ==== FUN_12b0_11ca @ 12b0:11ca ==== 
 * signature: undefined __cdecl16far FUN_12b0_11ca(void)
 * body: 12b0:11ca-12b0:1215
 */

void __cdecl16far FUN_12b0_11ca(void)

{
  int *piVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  undefined4 local_8;
  
  piVar1 = (int *)0xfb24;
  do {
    local_8 = (int *)CONCAT22(DAT_1628_1e2c,piVar1);
    uVar2 = unaff_CS;
    if (*piVar1 != 0) {
      uVar2 = 0x1778;
      DELETEOBJECT(unaff_CS,*piVar1);
      *local_8 = 0;
    }
    piVar1 = piVar1 + 1;
    unaff_CS = uVar2;
  } while (piVar1 < (int *)0xfb2e);
  if (DAT_1628_0df0 != 0) {
    DELETEOBJECT(uVar2,DAT_1628_0df0);
    DAT_1628_0df0 = 0;
  }
  return;
}


