
/* ==== FUN_1568_0338 @ 1568:0338 ==== 
 * signature: undefined1 __stdcall16far FUN_1568_0338(undefined4 * param_1, undefined2 param_2)
 * body: 1568:0338-1568:0360;1568:0362-1568:03ce;1568:03d0-1568:03f5
 */

undefined1 __stdcall16far FUN_1568_0338(undefined4 *param_1,undefined2 param_2)

{
  char cVar1;
  uint *puVar2;
  undefined2 uVar3;
  undefined2 in_DX;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  uint local_a [2];
  undefined2 local_6;
  undefined1 local_3;
  
  local_3 = 1;
  cVar1 = FUN_1198_16c0();
  if (cVar1 != '\0') {
    if (*(int *)((int)param_1 + 2) == 0) {
      FUN_15f8_b1d4();
    }
    else {
      if (*(char *)0x7970 == '\0') {
        FUN_10c8_009e(&DAT_1620_796c);
        puVar2 = FUN_1568_006e();
        uVar3 = DAT_1628_1dcc;
        *(undefined2 *)0x796c = puVar2;
        *(undefined2 *)0x796e = in_DX;
      }
      uVar3 = FUN_1040_09ec((uint *)CONCAT22(unaff_SS,local_a),*param_1);
      if ((char)uVar3 == '\0') {
        local_3 = 0;
      }
      else {
        puVar4 = (undefined4 *)FUN_15f8_b23e(*param_1);
        local_6 = (undefined2)((ulong)puVar4 >> 0x10);
        if (puVar4 == (undefined4 *)0x0) {
          FUN_15f8_b1d4();
          local_3 = 0;
        }
        else {
          FUN_15f8_af1c(puVar4);
          if (*(char *)0x7858 != '\0') {
            FUN_15d0_9fd8();
          }
        }
        FUN_1040_0814(local_a[0],*param_1);
      }
    }
  }
  return local_3;
}


