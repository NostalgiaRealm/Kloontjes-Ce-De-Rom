
/* ==== FUN_15d8_0ace @ 15d8:0ace ==== 
 * signature: undefined __stdcall16far FUN_15d8_0ace(int * param_1)
 * body: 15d8:0ace-15d8:0b28
 */

void __stdcall16far FUN_15d8_0ace(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
  uVar2 = *(uint *)((int)DAT_1628_25c2 + 0x9bc);
  uVar1 = *(uint *)((int)DAT_1628_25c2 + 0x9ba);
  if (uVar2 < uVar1) {
    uVar2 = uVar1;
  }
  FUN_1608_b7f6(0xac44,0x20010,
                (long)(((qword)uVar2 * 0x2b110 & 0xffffffff) / 1000) + 3U & 0xfffffff0,param_1);
  return;
}


