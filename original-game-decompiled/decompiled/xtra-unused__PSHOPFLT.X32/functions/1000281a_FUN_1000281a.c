
/* ==== FUN_1000281a @ 1000281a ==== 
 * signature: undefined __cdecl FUN_1000281a(int * param_1, int param_2, undefined4 * param_3)
 * body: 1000281a-10002a7b;10002a86-10002a9f;10002ab4-10002ade
 */

void __cdecl FUN_1000281a(int *param_1,int param_2,undefined4 *param_3)

{
  undefined4 local_128;
  undefined2 local_124;
  undefined2 local_120;
  short local_11c;
  short local_118;
  undefined2 local_114;
  short local_112;
  undefined2 local_110;
  
  local_128 = 2;
  (**(code **)(*param_1 + 0x1c))(param_1,&local_128);
  *(undefined2 *)(param_2 + 0x12) = local_124;
  *(undefined2 *)(param_2 + 0x10) = local_120;
  *(undefined2 *)(param_2 + 0x42) = 0;
  *(undefined2 *)(param_2 + 0x36) = *(undefined2 *)(param_2 + 0x42);
  *(undefined2 *)(param_2 + 0x18) = *(undefined2 *)(param_2 + 0x36);
  *(undefined2 *)(param_2 + 0x40) = 0;
  *(undefined2 *)(param_2 + 0x34) = *(undefined2 *)(param_2 + 0x40);
  *(undefined2 *)(param_2 + 0x16) = *(undefined2 *)(param_2 + 0x34);
  *(undefined2 *)(param_2 + 0x46) = *(undefined2 *)(param_2 + 0x12);
  *(undefined2 *)(param_2 + 0x3a) = *(undefined2 *)(param_2 + 0x46);
  *(undefined2 *)(param_2 + 0x1c) = *(undefined2 *)(param_2 + 0x3a);
  *(undefined2 *)(param_2 + 0x44) = *(undefined2 *)(param_2 + 0x10);
  *(undefined2 *)(param_2 + 0x38) = *(undefined2 *)(param_2 + 0x44);
  *(undefined2 *)(param_2 + 0x1a) = *(undefined2 *)(param_2 + 0x38);
  *param_3 = 0;
  switch(local_114) {
  case 0:
  case 1:
    if (local_112 == 1) {
      *(undefined2 *)(param_2 + 0x80) = 0;
    }
    else {
      *(undefined2 *)(param_2 + 0x80) = 1;
    }
    *(undefined2 *)(param_2 + 0x14) = 1;
    *(undefined2 *)(param_2 + 0x48) = 0;
    *(undefined2 *)(param_2 + 0x3c) = *(undefined2 *)(param_2 + 0x48);
    *(undefined2 *)(param_2 + 0x4a) = 0;
    *(undefined2 *)(param_2 + 0x3e) = *(undefined2 *)(param_2 + 0x4a);
    break;
  case 2:
    *param_3 = 1;
    *(undefined2 *)(param_2 + 0x80) = 3;
    *(undefined2 *)(param_2 + 0x14) = 3;
    *(undefined2 *)(param_2 + 0x48) = 0;
    *(undefined2 *)(param_2 + 0x3c) = *(undefined2 *)(param_2 + 0x48);
    *(short *)(param_2 + 0x4a) = *(short *)(param_2 + 0x14) + -1;
    *(undefined2 *)(param_2 + 0x3e) = *(undefined2 *)(param_2 + 0x4a);
    break;
  case 3:
    *(undefined2 *)(param_2 + 0x80) = 3;
    *(undefined2 *)(param_2 + 0x14) = local_110;
    *(undefined2 *)(param_2 + 0x48) = 0;
    *(undefined2 *)(param_2 + 0x3c) = *(undefined2 *)(param_2 + 0x48);
    *(short *)(param_2 + 0x4a) = *(short *)(param_2 + 0x14) + -1;
    *(undefined2 *)(param_2 + 0x3e) = *(undefined2 *)(param_2 + 0x4a);
    break;
  case 4:
    *(undefined2 *)(param_2 + 0x80) = 4;
    *(undefined2 *)(param_2 + 0x14) = local_110;
    *(undefined2 *)(param_2 + 0x48) = 0;
    *(undefined2 *)(param_2 + 0x3c) = *(undefined2 *)(param_2 + 0x48);
    *(short *)(param_2 + 0x4a) = *(short *)(param_2 + 0x14) + -1;
    *(undefined2 *)(param_2 + 0x3e) = *(undefined2 *)(param_2 + 0x4a);
  }
  *(int *)(param_2 + 0x84) = (int)local_11c << 0x10;
  *(int *)(param_2 + 0x88) = (int)local_118 << 0x10;
  return;
}


