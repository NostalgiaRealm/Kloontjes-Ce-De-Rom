
/* ==== FUN_004038e9 @ 004038e9 ==== 
 * signature: uint * __stdcall FUN_004038e9(void)
 * body: 004038e9-004039cb
 */

uint * FUN_004038e9(void)

{
  char cVar1;
  uint *puVar2;
  undefined1 local_2c [16];
  undefined4 local_1c;
  uint *local_18;
  uint *local_8;
  
  local_8 = (uint *)FUN_00502f4f(0x311a,5);
  if (local_8 != (uint *)0x0) {
    puVar2 = (uint *)FUN_0050350c(10000);
    if (puVar2 == (uint *)0x0) {
      FUN_00502f6f(&local_8);
    }
    else {
      cVar1 = FUN_004349d6();
      if (cVar1 == '\0') {
        FUN_00502f6f(&local_8);
      }
      FUN_0050351c(puVar2);
    }
  }
  if (local_8 != (uint *)0x0) {
    _memset((void *)*local_8,0,0x311a);
    FUN_005038de(local_8);
    local_18 = local_8;
    local_1c = 0;
    FUN_004037c2((int)local_2c);
    FUN_0045c289(DAT_0052d490,0);
    FUN_004f7453();
    FUN_004b8ca9((int *)(*(short *)(*(int *)*DAT_0052d490 + 0x20) * 0x168 + *DAT_0052a134 + -0x13a),
                 (byte *)0x0,2,1);
    *(undefined1 *)((int)DAT_0052d490 + 0x4d) = 1;
    FUN_00403825((int)local_2c);
  }
  return local_8;
}


