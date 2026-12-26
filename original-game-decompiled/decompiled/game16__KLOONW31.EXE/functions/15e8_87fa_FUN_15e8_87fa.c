
/* ==== FUN_15e8_87fa @ 15e8:87fa ==== 
 * signature: undefined __stdcall16far FUN_15e8_87fa(undefined2 param_1, undefined * param_2)
 * body: 15e8:87fa-15e8:8852;15e8:8854-15e8:886e
 */

void __stdcall16far FUN_15e8_87fa(undefined2 param_1,undefined *param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  uint *puVar2;
  byte local_12 [8];
  uint local_a;
  uint local_8 [2];
  undefined2 local_4;
  
  uVar1 = FUN_15e8_986a((int *)local_8,unaff_SS,local_12,unaff_SS);
  if ((char)uVar1 == '\0') {
    FUN_15e8_97c4(0x13);
    return;
  }
  puVar2 = FUN_15e8_b068((uint *)CONCAT22(unaff_SS,&local_a),'\0',local_8[0],
                         (int *)*(undefined4 *)0xba20);
  local_4 = (undefined2)((ulong)puVar2 >> 0x10);
  if (puVar2 == (uint *)0x0) {
    FUN_15e8_59bc('\0',local_8[0],param_2);
    return;
  }
  FUN_15e8_5ab4('\0',(byte *)*(byte **)((uint *)puVar2 + 2),
                (int)((ulong)*(byte **)((uint *)puVar2 + 2) >> 0x10),local_8[0],param_2);
  return;
}


