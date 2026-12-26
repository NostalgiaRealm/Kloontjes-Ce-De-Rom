
/* ==== FUN_1001368a @ 1001368a ==== 
 * signature: char __cdecl FUN_1001368a(int param_1, char * param_2)
 * body: 1001368a-100139f2
 */

char __cdecl FUN_1001368a(int param_1,char *param_2)

{
  bool bVar1;
  char cVar2;
  
  if (param_2[1] == '\0') {
    cVar2 = '\0';
  }
  else {
    bVar1 = false;
    if (*(int *)(param_2 + 4) != 0) {
      FUN_10013518((undefined4 *)(param_2 + 4));
    }
    if (*(int *)(param_2 + 0xc) != 0) {
      FUN_1001354a((undefined4 *)(param_2 + 0xc));
    }
    if (*(int *)(param_2 + 0x14) != 0) {
      FUN_10013518((undefined4 *)(param_2 + 0x14));
    }
    if (*(int *)(param_2 + 0x1c) != 0) {
      FUN_1001354a((undefined4 *)(param_2 + 0x1c));
    }
    if (*(int *)(param_2 + 0x24) != 0) {
      FUN_10013518((undefined4 *)(param_2 + 0x24));
    }
    if (*(int *)(param_2 + 0x2c) != 0) {
      FUN_1001354a((undefined4 *)(param_2 + 0x2c));
    }
    if (*(int *)(param_2 + 4) != 0) {
      cVar2 = FUN_100139f3(param_1,param_2[8],param_2[8],param_2[0x18],param_2[0x20],param_2[0x28],
                           param_2[0x30],*param_2);
      if (cVar2 == '\0') {
        param_2[4] = '\0';
        param_2[5] = '\0';
        param_2[6] = '\0';
        param_2[7] = '\0';
      }
      else {
        bVar1 = true;
      }
    }
    if (*(int *)(param_2 + 0xc) != 0) {
      cVar2 = FUN_100139f3(param_1,param_2[0x10],param_2[0x10],param_2[0x18],param_2[0x20],
                           param_2[0x28],param_2[0x30],*param_2);
      if (cVar2 == '\0') {
        param_2[0xc] = '\0';
        param_2[0xd] = '\0';
        param_2[0xe] = '\0';
        param_2[0xf] = '\0';
      }
      else {
        bVar1 = true;
      }
    }
    if (*(int *)(param_2 + 0x14) != 0) {
      cVar2 = FUN_100139f3(param_1,param_2[8],param_2[0x10],param_2[0x18],param_2[0x18],
                           param_2[0x28],param_2[0x30],*param_2);
      if (cVar2 == '\0') {
        param_2[0x14] = '\0';
        param_2[0x15] = '\0';
        param_2[0x16] = '\0';
        param_2[0x17] = '\0';
      }
      else {
        bVar1 = true;
      }
    }
    if (*(int *)(param_2 + 0x1c) != 0) {
      cVar2 = FUN_100139f3(param_1,param_2[8],param_2[0x10],param_2[0x20],param_2[0x20],
                           param_2[0x28],param_2[0x30],*param_2);
      if (cVar2 == '\0') {
        param_2[0x1c] = '\0';
        param_2[0x1d] = '\0';
        param_2[0x1e] = '\0';
        param_2[0x1f] = '\0';
      }
      else {
        bVar1 = true;
      }
    }
    if (*(int *)(param_2 + 0x24) != 0) {
      cVar2 = FUN_100139f3(param_1,param_2[8],param_2[0x10],param_2[0x18],param_2[0x20],
                           param_2[0x28],param_2[0x28],*param_2);
      if (cVar2 == '\0') {
        param_2[0x24] = '\0';
        param_2[0x25] = '\0';
        param_2[0x26] = '\0';
        param_2[0x27] = '\0';
      }
      else {
        bVar1 = true;
      }
    }
    if (*(int *)(param_2 + 0x2c) != 0) {
      cVar2 = FUN_100139f3(param_1,param_2[8],param_2[0x10],param_2[0x18],param_2[0x20],
                           param_2[0x30],param_2[0x30],*param_2);
      if (cVar2 == '\0') {
        param_2[0x2c] = '\0';
        param_2[0x2d] = '\0';
        param_2[0x2e] = '\0';
        param_2[0x2f] = '\0';
      }
      else {
        bVar1 = true;
      }
    }
    if (!bVar1) {
      param_2[1] = '\0';
    }
    cVar2 = param_2[1];
  }
  return cVar2;
}


