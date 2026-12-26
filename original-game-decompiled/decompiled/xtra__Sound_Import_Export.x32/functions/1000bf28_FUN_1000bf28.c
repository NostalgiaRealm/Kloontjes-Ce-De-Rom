
/* ==== FUN_1000bf28 @ 1000bf28 ==== 
 * signature: uint __thiscall FUN_1000bf28(void * this, uint param_1)
 * body: 1000bf28-1000bf5e
 */

uint __thiscall FUN_1000bf28(void *this,uint param_1)

{
  if (*(char *)((int)this + 4) != '\0') {
    param_1 = (param_1 & 0xff00 | param_1 << 0x10) << 8 |
              (param_1 & 0xff0000 | param_1 >> 0x10) >> 8;
  }
  return param_1;
}


