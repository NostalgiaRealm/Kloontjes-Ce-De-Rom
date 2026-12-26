
/* ==== FUN_100036fb @ 100036fb ==== 
 * signature: HGLOBAL __cdecl FUN_100036fb(int param_1, int * param_2)
 * body: 100036fb-100039ea;100039f0-10003a09;10003a32-10003a98
 */

HGLOBAL __cdecl FUN_100036fb(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  uint local_134;
  undefined2 *local_130;
  SIZE_T local_12c;
  HRSRC local_128;
  HMODULE local_124;
  CHAR local_120 [256];
  HGLOBAL local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1001d0a0;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffeb0;
  local_20 = (HGLOBAL)0x0;
  local_124 = (HMODULE)0x0;
  local_130 = (undefined2 *)0x0;
  *param_2 = 0;
  local_8 = 0;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x20))
                    (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x2c));
  if (iVar1 == 0) {
    FUN_10009fc0(0xffffff94,0);
  }
  local_124 = LoadLibraryA((LPCSTR)(iVar1 + 0x48));
  if (local_124 == (HMODULE)0x0) {
    FUN_10009fc0(0x80040006,0);
  }
  FUN_1000342e(*(int **)(param_1 + 8),0xb,local_120,0x100);
  local_128 = FindResourceA(local_124,(LPCSTR)(uint)*(ushort *)(iVar1 + 4),local_120);
  if (local_128 == (HRSRC)0x0) {
    local_134 = 0;
    EnumResourceNamesA(local_124,local_120,FUN_100036d8,(LONG_PTR)&local_134);
    if (local_134 != 0) {
      local_128 = FindResourceA(local_124,(LPCSTR)(local_134 & 0xffff),local_120);
    }
  }
  if (local_128 == (HRSRC)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  local_20 = LoadResource(local_124,local_128);
  if (local_20 == (HGLOBAL)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  *param_2 = 0;
  local_12c = GlobalSize(local_20);
  local_130 = LockResource(local_20);
  if (local_130 == (undefined2 *)0x0) {
    FUN_10009fc0(0xffffff94,0);
  }
  for (; 0 < (int)local_12c; local_12c = local_12c - 4) {
    switch(*local_130) {
    case 0:
      *param_2 = *param_2 + (int)(short)local_130[1];
      break;
    case 1:
      *param_2 = *param_2 + 1;
      break;
    case 2:
      *param_2 = *param_2 + 2;
      break;
    case 3:
      *param_2 = *param_2 + 4;
      break;
    case 4:
      *param_2 = *param_2 + 1;
      break;
    case 5:
      *param_2 = *param_2 + 2;
      break;
    case 6:
      *param_2 = *param_2 + 4;
      break;
    case 7:
      *param_2 = *param_2 + 8;
      break;
    case 8:
      *param_2 = *param_2 + 8;
      break;
    case 9:
      *param_2 = *param_2 + 4;
      break;
    default:
      local_12c = 0xffffffff;
    }
    local_130 = local_130 + 2;
  }
  local_130 = (undefined2 *)0x0;
  FreeLibrary(local_124);
  local_124 = (HMODULE)0x0;
  (**(code **)(**(int **)(param_1 + 0x18) + 0x24))
            (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x2c));
  *unaff_FS_OFFSET = local_14;
  return local_20;
}


