
/* ==== FUN_1001a993 @ 1001a993 ==== 
 * signature: int __cdecl FUN_1001a993(int * param_1, int * param_2, int param_3, uint param_4)
 * body: 1001a993-1001a9c1;1001a9c7-1001a9f1;1001a9f7-1001aa1c;1001aa22-1001aa4c;1001aa52-1001aa72;1001aa78-1001aad1
 */

int __cdecl FUN_1001a993(int *param_1,int *param_2,int param_3,uint param_4)

{
  uint uVar1;
  int local_18;
  undefined1 local_14 [8];
  LPVOID local_c;
  undefined4 local_8;
  
  local_c = (LPVOID)0x0;
  if (*param_1 == 0) {
    local_18 = -0x1f46;
  }
  else {
    local_18 = (**(code **)(*(int *)*param_1 + 0x20))(*param_1,s_pathname_10040600,&local_8);
    if ((local_18 == 0) &&
       (local_18 = (**(code **)(*param_2 + 0xc))(param_2,local_8,local_14), local_18 == 0)) {
      local_c = (LPVOID)FUN_1001348a(param_1,local_14,3);
      if (local_c == (LPVOID)0x0) {
        local_18 = -0x1f46;
      }
      else {
        uVar1 = FUN_10002ca0((int)local_c);
        if (param_4 < uVar1) {
          local_18 = -0x1f52;
        }
        else {
          FUN_100165f4(param_3,(int)local_c,0);
        }
      }
    }
  }
  if (local_c != (LPVOID)0x0) {
    FUN_1002dc20(local_c);
  }
  return local_18;
}


