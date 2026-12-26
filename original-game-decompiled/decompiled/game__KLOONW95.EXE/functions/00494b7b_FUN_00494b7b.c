
/* ==== FUN_00494b7b @ 00494b7b ==== 
 * signature: undefined1 __stdcall FUN_00494b7b(byte * param_1, undefined2 * param_2)
 * body: 00494b7b-00494dd5
 */

undefined1 FUN_00494b7b(byte *param_1,undefined2 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int extraout_EAX;
  short sVar3;
  uint *puVar4;
  short sVar5;
  byte local_220 [264];
  byte local_118;
  undefined1 auStack_117 [263];
  undefined4 local_10;
  undefined4 local_c;
  short local_8;
  undefined1 local_5;
  
  local_5 = 1;
  FUN_004f2aae(param_1);
  FUN_00503ab3(&local_118,0x108,3);
  uVar1 = FUN_004b8c43(param_1,&local_118);
  if ((char)uVar1 == '\0') {
    FUN_00503ab3(&local_118,0x108,4);
    FUN_00503ab3(local_220,0x7788,1);
    FUN_004f2aae(local_220);
    uVar1 = FUN_004b8c43(param_1,&local_118);
    if (((char)uVar1 == '\0') && (uVar1 = FUN_004b8c43(param_1,local_220), (char)uVar1 == '\0')) {
      FUN_00503ab3(&local_118,0x108,5);
      FUN_00503ab3(local_220,0x7788,2);
      FUN_004f2aae(local_220);
      uVar1 = FUN_004b8c43(param_1,&local_118);
      if (((char)uVar1 == '\0') && (uVar1 = FUN_004b8c43(param_1,local_220), (char)uVar1 == '\0')) {
        FUN_00503ab3(&local_118,0x108,10);
        uVar1 = FUN_004b8c43(param_1,&local_118);
        if (((char)uVar1 == '\0') && (uVar1 = FUN_004b8c43(param_1,local_220), (char)uVar1 == '\0'))
        {
          uVar2 = FUN_004b3a18(param_1,4);
          local_c._2_2_ = (short)((uint)uVar2 >> 0x10);
          if (local_c._2_2_ != 0) {
            *param_2 = (short)uVar2;
            param_2[1] = local_c._2_2_;
            return local_5;
          }
          sVar5 = 1;
          local_c = uVar2;
          uVar2 = FUN_00435a18();
          sVar3 = (short)uVar2 * 10;
          while( true ) {
            puVar4 = FUN_004dfe9e(0x53595554,sVar5 + sVar3);
            if (extraout_EAX == 0) {
              return 0;
            }
            FUN_004e0349(extraout_EAX,&local_8,&local_10,&local_118);
            auStack_117[local_118] = 0;
            FUN_004f2aae(&local_118);
            local_220[0] = 0;
            if (sVar3 == 0x50) {
              FUN_00503ab3(local_220,0x7788,sVar5 + 2);
              FUN_004f2aae(local_220);
            }
            uVar1 = FUN_004b8c43((byte *)puVar4,&local_118);
            if (((char)uVar1 != '\0') ||
               (uVar1 = FUN_004b8c43((byte *)puVar4,local_220), (char)uVar1 != '\0')) break;
            sVar5 = sVar5 + 1;
            if (9 < sVar5) {
              return 0;
            }
          }
          *param_2 = 0xffff;
          param_2[1] = -sVar5;
          return local_5;
        }
        param_2[1] = 0xff9c;
        *param_2 = 0xffff;
        return local_5;
      }
      param_2[1] = 0xff9b;
      *param_2 = 0xffff;
      return local_5;
    }
  }
  param_2[1] = 0;
  *param_2 = 0xffff;
  return local_5;
}


