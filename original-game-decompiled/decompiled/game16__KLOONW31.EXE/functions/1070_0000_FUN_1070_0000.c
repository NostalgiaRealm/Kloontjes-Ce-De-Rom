
/* ==== FUN_1070_0000 @ 1070:0000 ==== 
 * signature: ulong __stdcall16far FUN_1070_0000(undefined4 param_1, undefined2 param_2, int param_3)
 * body: 1070:0000-1070:001b;1070:005e-1070:00a6;1070:00a8-1070:00c6;1070:00c8-1070:00e8;1070:00ea-1070:0120;1070:0122-1070:013c;1070:013e-1070:0158;1070:015a-1070:0174;1070:0176-1070:0190;1070:0192-1070:01e4;1070:01e6-1070:0268;1070:026a-1070:029e;1070:02a0-1070:02b8;1070:02ba-1070:02be;1070:02c0-1070:02d8;1070:02da-1070:02f2;1070:02f4-1070:030c;1070:030e-1070:0320
 */

ulong __stdcall16far FUN_1070_0000(undefined4 param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  ulong local_6;
  
                    /* Segment:    15
                       Offset:     000ef200
                       Length:     07b0
                       Min Alloc:  07b1
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  switch(param_2) {
  case 1:
    local_6 = (ulong)*(uint *)&DAT_1628_039e;
    if (param_3 == 1) {
      *(undefined2 *)&DAT_1628_039e = (undefined2)param_1;
    }
    break;
  case 2:
    local_6 = (ulong)*(uint *)&DAT_1628_10f2;
    if (param_3 == 1) {
      *(undefined2 *)&DAT_1628_10f2 = (undefined2)param_1;
    }
    break;
  case 3:
    uVar3 = 2;
    goto LAB_1070_0098;
  case 4:
    uVar3 = 3;
LAB_1070_0098:
    iVar1 = GETSYSTEMMETRICS(0x1070,uVar3,(uint *)&UINT_1628_1628);
    local_6 = (ulong)iVar1;
    break;
  case 5:
    local_6 = (ulong)*(int *)0x412;
    if (param_3 == 1) {
      *(undefined2 *)0x412 = (undefined2)param_1;
    }
    break;
  case 6:
    local_6 = (ulong)*(int *)&DAT_1628_0416;
    if (param_3 == 1) {
      *(undefined2 *)&DAT_1628_0416 = (undefined2)param_1;
      *(undefined2 *)&DAT_1628_0418 = 0xffff;
    }
    break;
  case 7:
    local_6 = (ulong)*(uint *)0x41a;
    if (param_3 == 1) {
      *(undefined2 *)0x41a = (undefined2)param_1;
    }
    break;
  case 8:
    local_6 = (ulong)*(int *)&DAT_1628_041c;
    if (param_3 == 1) {
      *(undefined2 *)&DAT_1628_041c = (undefined2)param_1;
    }
    break;
  case 9:
    local_6 = *(ulong *)&DAT_1628_041e;
    if (param_3 == 1) {
      *(undefined4 *)&DAT_1628_041e = param_1;
    }
    break;
  case 10:
    local_6 = *(ulong *)&DAT_1628_0422;
    if (param_3 == 1) {
      *(undefined4 *)&DAT_1628_0422 = param_1;
    }
    break;
  case 0xb:
    local_6 = *(ulong *)0x426;
    if (param_3 == 1) {
      *(undefined4 *)0x426 = param_1;
    }
    break;
  case 0xc:
    local_6 = (ulong)*(int *)0x42a;
    if (param_3 == 1) {
      *(undefined2 *)0x42a = (undefined2)param_1;
    }
    break;
  case 0xd:
    local_6 = (ulong)*(uint *)&DAT_1628_042c;
    if (param_3 == 1) {
      *(undefined2 *)&DAT_1628_042c = (undefined2)param_1;
    }
    break;
  case 0xe:
    local_6 = (ulong)*(uint *)&DAT_1628_0f36;
    if (param_3 == 1) {
      *(undefined2 *)&DAT_1628_0f36 = (undefined2)param_1;
    }
    break;
  case 0xf:
    local_6 = *(ulong *)&DAT_1628_0b66;
    if (param_3 == 1) {
      *(undefined4 *)&DAT_1628_0b66 = param_1;
    }
    break;
  case 0x10:
    local_6 = (ulong)*(uint *)&DAT_1628_1076;
    if (param_3 == 1) {
      *(undefined2 *)&DAT_1628_1076 = (undefined2)param_1;
    }
    break;
  case 0x11:
    local_6 = (ulong)*(uint *)&DAT_1628_0f2e;
    if (param_3 == 1) {
      *(undefined2 *)&DAT_1628_0f2e = (undefined2)param_1;
    }
    break;
  default:
    local_6 = 0;
    break;
  case 0x13:
    local_6 = (ulong)*(uint *)&DAT_1628_0df2;
    if (param_3 == 1) {
      *(undefined2 *)&DAT_1628_0df2 = (undefined2)param_1;
    }
    break;
  case 0x14:
    local_6 = (ulong)*(uint *)0xfc0;
    if (param_3 == 1) {
      *(undefined2 *)0xfc0 = (undefined2)param_1;
    }
    break;
  case 0x15:
    uVar2 = *(uint *)&DAT_1628_2c3c;
    goto LAB_1070_0259;
  case 0x16:
    uVar2 = *(uint *)&DAT_1628_0de0;
    goto LAB_1070_0259;
  case 0x17:
    local_6 = (ulong)*(uint *)0xf42;
    if (param_3 == 1) {
      *(undefined2 *)0xf42 = (undefined2)param_1;
    }
    break;
  case 0x18:
    local_6 = (ulong)*(uint *)&DAT_1628_0b32;
    if (param_3 == 1) {
      *(undefined2 *)&DAT_1628_0b32 = (undefined2)param_1;
    }
    break;
  case 0x1a:
    local_6 = (ulong)*(uint *)&DAT_1628_0212;
    if (param_3 == 1) {
      *(undefined2 *)&DAT_1628_0212 = (undefined2)param_1;
    }
    break;
  case 0x1b:
    uVar2 = *(uint *)&DAT_1628_042e;
LAB_1070_0259:
    local_6 = (ulong)uVar2;
    break;
  case 0x1c:
    local_6 = (ulong)*(uint *)&DAT_1628_0276;
    if (param_3 == 1) {
      *(undefined2 *)&DAT_1628_0276 = (undefined2)param_1;
    }
    break;
  case 0x1e:
    local_6 = (ulong)*(uint *)&DAT_1628_0222;
    if (param_3 == 1) {
      *(undefined2 *)&DAT_1628_0222 = (undefined2)param_1;
    }
    break;
  case 0x1f:
    local_6 = (ulong)*(uint *)0x430;
    if (param_3 == 1) {
      *(undefined2 *)0x430 = (undefined2)param_1;
    }
  }
  return local_6;
}


