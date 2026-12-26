
/* ==== FUN_004e0daa @ 004e0daa ==== 
 * signature: undefined __stdcall FUN_004e0daa(void)
 * body: 004e0daa-004e0ea6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e0daa(void)

{
  undefined4 *puVar1;
  undefined2 local_c;
  short local_a;
  short local_8 [2];
  
  puVar1 = *(undefined4 **)(DAT_0052ae78 + 0x1b0);
  *puVar1 = *(undefined4 *)(DAT_0052ae78 + 0x19c);
  FUN_0041002a((undefined1 *)puVar1);
  puVar1[1] = *(int *)(DAT_0052ae78 + 0x19c) + DAT_005359d0;
  FUN_0041002a((undefined1 *)(puVar1 + 1));
  puVar1[2] = DAT_005359d0;
  FUN_0041002a((undefined1 *)(puVar1 + 2));
  puVar1[3] = (int)DAT_00535838 + (int)DAT_005359c4 + _DAT_00535768 + 0x1c;
  FUN_0041002a((undefined1 *)(puVar1 + 3));
  FUN_00466c33(DAT_00535840,*(LPCCH *)(DAT_0052ae78 + 0x1b0),0x18);
  local_c = *(undefined2 *)(DAT_0052ae78 + 0x1b4);
  FUN_00410019((undefined1 *)&local_c);
  local_a = DAT_00535838 + DAT_005359c4 + 0x1c;
  FUN_00410019((undefined1 *)&local_a);
  local_8[0] = DAT_005359c8 + -1;
  FUN_00410019((undefined1 *)local_8);
  FUN_00466c33(DAT_00535840,(LPCCH)&local_c,6);
  DAT_0053576c = DAT_0053576c + 0x1e;
  return;
}


