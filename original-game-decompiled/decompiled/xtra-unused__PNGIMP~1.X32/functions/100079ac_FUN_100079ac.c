
/* ==== FUN_100079ac @ 100079ac ==== 
 * signature: undefined __cdecl FUN_100079ac(uint * param_1, undefined1 * param_2)
 * body: 100079ac-10007beb
 */

void __cdecl FUN_100079ac(uint *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint local_34;
  undefined1 *local_30;
  uint local_28;
  undefined1 *local_24;
  uint local_1c;
  undefined1 *local_18;
  uint local_10;
  undefined1 *local_c;
  
  if (((param_2 != (undefined1 *)0x0) && (param_1 != (uint *)0x0)) && ((param_1[2] & 2) != 0)) {
    if (((char)param_1[2] == '\x02') && (*(char *)((int)param_1 + 9) == '\b')) {
      local_c = param_2;
      for (local_10 = 0; local_10 < *param_1; local_10 = local_10 + 1) {
        uVar1 = *local_c;
        *local_c = local_c[2];
        local_c[2] = uVar1;
        local_c = local_c + 3;
      }
    }
    else if (((char)param_1[2] == '\x06') && (*(char *)((int)param_1 + 9) == '\b')) {
      local_18 = param_2;
      for (local_1c = 0; local_1c < *param_1; local_1c = local_1c + 1) {
        uVar1 = *local_18;
        *local_18 = local_18[2];
        local_18[2] = uVar1;
        local_18 = local_18 + 4;
      }
    }
    else if (((char)param_1[2] == '\x02') && (*(char *)((int)param_1 + 9) == '\x10')) {
      local_24 = param_2;
      for (local_28 = 0; local_28 < *param_1; local_28 = local_28 + 1) {
        uVar1 = *local_24;
        uVar2 = local_24[1];
        *local_24 = local_24[4];
        local_24[1] = local_24[5];
        local_24[4] = uVar1;
        local_24[5] = uVar2;
        local_24 = local_24 + 6;
      }
    }
    else if (((char)param_1[2] == '\x06') && (*(char *)((int)param_1 + 9) == '\x10')) {
      local_30 = param_2;
      for (local_34 = 0; local_34 < *param_1; local_34 = local_34 + 1) {
        uVar1 = *local_30;
        uVar2 = local_30[1];
        *local_30 = local_30[4];
        local_30[1] = local_30[5];
        local_30[4] = uVar1;
        local_30[5] = uVar2;
        local_30 = local_30 + 8;
      }
    }
  }
  return;
}


