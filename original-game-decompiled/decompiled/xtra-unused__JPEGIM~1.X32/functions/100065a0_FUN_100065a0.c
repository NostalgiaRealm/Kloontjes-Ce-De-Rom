
/* ==== FUN_100065a0 @ 100065a0 ==== 
 * signature: undefined __cdecl FUN_100065a0(int * param_1)
 * body: 100065a0-100066e1
 */

void __cdecl FUN_100065a0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1[0x61];
  if (*(char *)(iVar1 + 8) == '\0') {
    if ((*(char *)((int)param_1 + 0x4a) != '\0') && (param_1[0x1f] == 0)) {
      if (((char)param_1[0x14] == '\0') || (*(char *)((int)param_1 + 0x5a) == '\0')) {
        if ((char)param_1[0x16] == '\0') {
          *(undefined4 *)(*param_1 + 0x14) = 0x2b;
          (**(code **)*param_1)(param_1);
        }
        else {
          param_1[0x6b] = *(int *)(iVar1 + 0x14);
        }
      }
      else {
        param_1[0x6b] = *(int *)(iVar1 + 0x18);
        *(undefined1 *)(iVar1 + 8) = 1;
      }
    }
    (**(code **)param_1[0x68])(param_1);
    (**(code **)(param_1[99] + 8))(param_1);
    if (*(char *)((int)param_1 + 0x41) != '\0') goto LAB_1000669f;
    if (*(char *)(iVar1 + 0x10) == '\0') {
      (**(code **)param_1[0x6a])(param_1);
    }
    (**(code **)param_1[0x69])(param_1);
    if (*(char *)((int)param_1 + 0x4a) != '\0') {
      (**(code **)param_1[0x6b])(param_1,*(undefined1 *)(iVar1 + 8));
    }
    (**(code **)param_1[100])(param_1,(*(char *)(iVar1 + 8) == '\0') - 1U & 3);
    uVar2 = 0;
  }
  else {
    *(undefined1 *)(iVar1 + 8) = 0;
    (**(code **)param_1[0x6b])(param_1,0);
    (**(code **)param_1[100])(param_1,2);
    uVar2 = 2;
  }
  (**(code **)param_1[0x62])(param_1,uVar2);
LAB_1000669f:
  if (param_1[2] != 0) {
    *(undefined4 *)(param_1[2] + 0xc) = *(undefined4 *)(iVar1 + 0xc);
    *(uint *)(param_1[2] + 0x10) =
         (2 - (uint)(*(char *)(iVar1 + 8) == '\0')) + *(int *)(iVar1 + 0xc);
    if (((char)param_1[0x10] != '\0') && (*(char *)(param_1[0x65] + 0x11) == '\0')) {
      *(int *)(param_1[2] + 0x10) =
           *(int *)(param_1[2] + 0x10) + (2 - (uint)(*(char *)((int)param_1 + 0x5a) == '\0'));
    }
  }
  return;
}


