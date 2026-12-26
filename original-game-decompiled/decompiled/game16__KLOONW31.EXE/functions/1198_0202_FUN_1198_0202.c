
/* ==== FUN_1198_0202 @ 1198:0202 ==== 
 * signature: undefined __stdcall16far FUN_1198_0202(undefined2 param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1198:0202-1198:02d8
 */

void __stdcall16far
FUN_1198_0202(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined4 local_6;
  
  *(undefined2 *)(param_3 + 4) = 1;
  *(undefined2 *)(param_3 + 6) = 1;
  *(undefined4 *)(param_3 + 0x30) = 0;
  FUN_1198_0000(param_3,param_4);
  FUN_15c0_7ede((long *)(param_3 + 0x1c),param_4);
  *(undefined2 *)(param_3 + 0x48) = 0xffff;
  if (*(char *)0x784e != '\0') {
    uVar2 = FUN_1170_0030(CONCAT22(param_4,param_3));
    local_6._2_2_ = (undefined2)((ulong)uVar2 >> 0x10);
    FUN_1198_1090();
    FUN_1170_0030(CONCAT22(local_6._2_2_,(int)uVar2));
  }
  *(undefined4 *)(param_3 + 0xc) = 0;
  *(undefined4 *)(param_3 + 0x3c) = 0;
  *(undefined4 *)(param_3 + 0x14) = 0;
  *(undefined4 *)(param_3 + 0x18) = 0;
  *(undefined4 *)(param_3 + 0x40) = 0;
  *(undefined1 *)(param_3 + 0x4a) = 0;
  *(undefined1 *)(param_3 + 0x4b) = 0;
  *(undefined1 *)(param_3 + 0x4c) = 1;
  *(undefined1 *)(param_3 + 0x4e) = 0;
  *(undefined1 *)(param_3 + 0x56) = 0;
  puVar1 = FUN_1198_0bd2(&local_6);
  *(undefined4 *)(param_3 + 0x5e) = *puVar1;
  *(undefined4 *)(param_3 + 0x80c) = 0x3c;
  *(undefined1 *)(param_3 + 0x810) = 0;
  FUN_15d0_6e66();
  return;
}


