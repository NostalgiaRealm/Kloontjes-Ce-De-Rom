
/* ==== FUN_15e8_6e78 @ 15e8:6e78 ==== 
 * signature: uint __stdcall16far FUN_15e8_6e78(int param_1, uint * param_2, undefined2 * param_3, uint param_4, char param_5)
 * body: 15e8:6e78-15e8:6ee6;15e8:6ee8-15e8:6f66;15e8:6f68-15e8:6f88;15e8:6f8a-15e8:6fa8;15e8:6faa-15e8:6fb2;15e8:6fb4-15e8:6fda;15e8:6fdc-15e8:7018
 */

uint __stdcall16far
FUN_15e8_6e78(int param_1,uint *param_2,undefined2 *param_3,uint param_4,char param_5)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  int local_4;
  
  puVar4 = FUN_15e8_b068((uint *)0x0,'\0',param_4,(int *)*(undefined4 *)0xbc44);
  if ((int)((ulong)puVar4 >> 0x10) == 0 && (uint *)puVar4 == (uint *)0x0) {
    puVar4 = FUN_15e8_b068((uint *)0x0,'\0',param_4,(int *)*(undefined4 *)0xbc84);
    if (((int)((ulong)puVar4 >> 0x10) != 0 || (uint *)puVar4 != (uint *)0x0) ||
       (puVar4 = FUN_15e8_b068((uint *)0x0,'\0',param_4,(int *)*(undefined4 *)0xbc48),
       (int)((ulong)puVar4 >> 0x10) != 0 || (uint *)puVar4 != (uint *)0x0)) {
      *param_3 = 2;
      goto LAB_15e8_6ede;
    }
    puVar4 = FUN_15e8_b068((uint *)0x0,'\0',param_4,(int *)*(undefined4 *)0xbc7c);
    local_4 = (int)((ulong)puVar4 >> 0x10);
    puVar3 = (uint *)puVar4;
    if (local_4 == 0 && puVar3 == (uint *)0x0) {
      puVar4 = FUN_15e8_b068((uint *)0x0,'\0',param_4,(int *)*(undefined4 *)0xbc80);
      local_4 = (int)((ulong)puVar4 >> 0x10);
      puVar3 = (uint *)puVar4;
      if (local_4 != 0 || puVar3 != (uint *)0x0) {
        *param_3 = 5;
        goto LAB_15e8_6f36;
      }
      uVar1 = *(uint *)((int)*(undefined4 *)*(undefined4 *)0xbc30 + 0x26);
      if ((uVar1 & 4) != 0) {
LAB_15e8_6f6e:
        *param_3 = 1;
LAB_15e8_6f76:
        uVar1 = FUN_1158_0d48(param_4);
        *param_2 = uVar1;
        return (uint)CONCAT31((uint3)(byte)(uVar1 >> 8),1);
      }
      if ((uVar1 & 8) != 0) {
        *param_3 = 0;
        goto LAB_15e8_6f76;
      }
      if (param_5 != '\0') goto LAB_15e8_6f6e;
      if (*(char *)0xbcaf != '\0') {
        param_1 = 1;
      }
      if (param_1 == 0) {
        iVar2 = 0x1a;
code_r0x15e86fad:
        uVar1 = FUN_15e8_97c4(iVar2);
        goto LAB_15e8_700f;
      }
      uVar1 = param_1 - 1;
      if (uVar1 != 0) goto LAB_15e8_700f;
      puVar4 = FUN_15e8_b068((uint *)0x0,'\x01',param_4,(int *)*(undefined4 *)0xbc80);
      iVar2 = (int)((ulong)puVar4 >> 0x10);
      puVar3 = (uint *)puVar4;
      if (iVar2 == 0 && puVar3 == (uint *)0x0) {
        iVar2 = 1;
        goto code_r0x15e86fad;
      }
      puVar4[0] = 4;
      puVar4[1] = 0;
      *(long *)(puVar3 + 2) = (long)DAT_1620_bc64;
      DAT_1620_bc64 = DAT_1620_bc64 + 1;
      *param_3 = 5;
      uVar1 = puVar3[2];
    }
    else {
      *param_3 = 4;
LAB_15e8_6f36:
      uVar1 = puVar3[2];
    }
    uVar1 = uVar1 << 3;
  }
  else {
    *param_3 = 3;
LAB_15e8_6ede:
    uVar1 = FUN_1158_0d48(param_4);
  }
  *param_2 = uVar1;
LAB_15e8_700f:
  return uVar1 & 0xff00;
}


