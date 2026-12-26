
/* ==== FUN_00495903 @ 00495903 ==== 
 * signature: undefined __stdcall FUN_00495903(short param_1, int param_2)
 * body: 00495903-00495aab
 */

void FUN_00495903(short param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  if ((param_2 != 0) && (param_1 == 0)) {
    param_1 = 1;
  }
  cVar1 = *(char *)(DAT_0052e60a + 0x5f2b);
  if (cVar1 != '\0') {
    if ((*(short *)(DAT_0052e60a + 0x5f1a) == param_1) && (param_2 == 0)) {
      return;
    }
    FUN_00494200();
  }
  if (param_2 == 0) {
    FUN_00438be4(DAT_0052e60a,param_1);
  }
  else {
    DAT_0052e590 = '\x01';
  }
  if (DAT_0052e5f0 != '\0') {
    DAT_0052e5c3 = '\x01';
  }
  if (((DAT_0052e5c3 != '\0') || (DAT_0052d490 != &DAT_0052e626)) &&
     (*(char *)(DAT_0052e60a + 0x5f31) == '\0')) {
    FUN_004bcfd1('\0');
  }
  FUN_0043b2da(param_1,'\0','\0');
  if (param_2 == 0) {
    FUN_00431cf2(0x10,&DAT_00531902,DAT_0052e60a);
    FUN_0044e1b1(7,(uint *)(int)*(short *)(DAT_0052d490 + 0x804));
    FUN_004f337d();
  }
  else {
    FUN_004bcf84(DAT_0052e60a + 0x1f38);
  }
  FUN_0040a3c1((undefined4 *)(DAT_0052d490 + 0x1c),param_1);
  DAT_0052d490[0x7dd] = 1;
  FUN_004f4bb1('\0');
  if (*(char *)(DAT_0052e60a + 0x5f34) != '\0') {
    FUN_004f649e(DAT_0052e60a);
  }
  *(undefined1 *)(DAT_0052e60a + 0x5f2e) = 1;
  *(byte *)(DAT_0052e60a + 0x5f20) = *(byte *)(DAT_0052e60a + 0x5f20) & 0x9f;
  iVar2 = DAT_0052e592;
  if (DAT_0052e590 != '\0') {
    iVar2 = DAT_0052e592 + 1;
  }
  FUN_004f7fee(0);
  *(undefined2 *)(DAT_0052d490 + 0x8a) = 0xfffe;
  *(undefined4 *)(DAT_0052d490 + 0x8e) = 0;
  *(undefined2 *)(DAT_0052d490 + 0x8c) = 0;
  DAT_0052d490[0x7db] = 0;
  *(undefined1 *)(DAT_0052e60a + 0x5f33) = 0;
  if (iVar2 == DAT_0052e592) {
    if (cVar1 == '\0') {
      FUN_004f6867();
    }
    else {
      FUN_00493deb();
    }
  }
  return;
}


