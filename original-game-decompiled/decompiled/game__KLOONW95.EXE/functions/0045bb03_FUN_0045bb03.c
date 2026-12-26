
/* ==== FUN_0045bb03 @ 0045bb03 ==== 
 * signature: undefined __stdcall FUN_0045bb03(undefined4 param_1, char param_2)
 * body: 0045bb03-0045bb62
 */

void FUN_0045bb03(undefined4 param_1,char param_2)

{
  char local_5;
  
  while( true ) {
    DAT_0052e600 = FUN_00414806(0,*(short *)(DAT_0052d490 + 0x70),'\x01',&local_5);
    if (local_5 != '\0') {
      return;
    }
    if (DAT_0052e600 == 0) {
      if (param_2 == '\0') {
        DAT_0052e600 = FUN_004b5f2d();
      }
      else {
        DAT_0052e600 = 0x1f6;
      }
    }
    if (local_5 != '\0') break;
    if (DAT_0052e600 != 0) {
      return;
    }
  }
  return;
}


