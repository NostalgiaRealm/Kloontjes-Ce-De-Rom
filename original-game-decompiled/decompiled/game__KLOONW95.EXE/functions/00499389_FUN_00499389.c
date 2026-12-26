
/* ==== FUN_00499389 @ 00499389 ==== 
 * signature: undefined __stdcall FUN_00499389(int * param_1)
 * body: 00499389-00499400
 */

void FUN_00499389(int *param_1)

{
  uint uVar1;
  undefined4 local_8;
  
  uVar1 = FUN_0045842a();
  if (((char)uVar1 == '\0') || (*(char *)(DAT_0052d490 + 0x7de) == '\0')) {
    FUN_004f68b6((undefined2 *)&local_8);
  }
  else {
    *(char *)(DAT_0052d490 + 0x7de) = '\0';
    local_8 = *(undefined4 *)(DAT_0052d490 + 0x7c4);
  }
  if (*(char *)(DAT_0052e60a + 0x5f30) != '\0') {
    FUN_004dd715((short *)&local_8,(short *)(DAT_0052e60a + 0x5116),(short *)(DAT_0052e60a + 0x510e)
                );
  }
  param_1[1] = (int)local_8._2_2_;
  *param_1 = (int)(short)local_8;
  return;
}


