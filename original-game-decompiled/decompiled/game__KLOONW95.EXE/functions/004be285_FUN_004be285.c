
/* ==== FUN_004be285 @ 004be285 ==== 
 * signature: undefined __stdcall FUN_004be285(void)
 * body: 004be285-004be3fa
 */

void FUN_004be285(void)

{
  thunk_FUN_0043d478();
  if (DAT_0052d490 != (int *)0x0) {
    FUN_0040a5a8((uint *)(DAT_0052d490 + 7));
    FUN_0045a0ee();
  }
  if ((int *)DAT_0052d490[0x1fd] != (int *)0x0) {
    FUN_00491376((int *)DAT_0052d490[0x1fd]);
    DAT_0052d490[0x1fd] = 0;
  }
  FUN_0044d062();
  if (DAT_0052b0d4 != '\0') {
    FUN_004f7643();
  }
  FUN_004c0a19();
  if (DAT_0052d490 != (int *)0x0) {
    FUN_0045c3dd(DAT_0052d490);
  }
  DAT_0052b0d4 = 0;
  FUN_004287ea(&DAT_0053182e);
  FUN_00502f5f(DAT_0052e5ea);
  FUN_00502f5f(DAT_005317f0);
  FUN_004e0a8f(DAT_0052e620);
  if (DAT_005317f8 != '\0') {
    FUN_004b8404(&DAT_00531786,3);
    FUN_004b8404(&DAT_0053174e,0xe);
    if (DAT_00531740 != (uint *)0x0) {
      FUN_0042a05d(DAT_00531740);
    }
    if (DAT_00531792 != (uint *)0x0) {
      FUN_0050351c(DAT_00531792);
    }
    FUN_004c02ec();
    FUN_004a3073(0x53179a);
  }
  if (DAT_00531804 != '\0') {
    if (DAT_00531803 == '\0') {
      FUN_004fd96c(DAT_0053180e);
    }
    else {
      FUN_004dc150(DAT_0053180e);
    }
  }
  FUN_00439350(DAT_0052e606);
  DAT_0052e60a = 0;
  FUN_0043b49c();
  FUN_0040a184();
  FUN_00410bf1();
  FUN_004e6bce();
  FUN_0044d528();
  thunk_FUN_004382b1();
  FUN_00403d80();
  if (DAT_00531a4a != (uint *)0x0) {
    FUN_00502f5f(DAT_00531a4a);
    DAT_00531a4a = (uint *)0x0;
  }
  FUN_0043d4fd();
  return;
}


