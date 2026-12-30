#include <stdio.h>

/* TODO1: typedef enum: SensorState with STATE_OK, STATE_ALARM, STATE_ERROR */
typedef enum
{
	STATE_OK,
	STATE_ALARM,
	STATE_ERROR,
}SensorState;
/* TODO2: typedef struct: SensorData with temperature, humidity, state */
typedef struct
{
	float temperature;
	float humidity;
	SensorState state;
}SensorData;
/* TODO3: sensor_update(SensorData *s, float temp, float hum) */
void sensor_update(SensorData *s,float temp,float hum)
{
	s->humidity =hum;
	s->temperature =temp;
	if(temp>35||hum>80)
	{
		s->state =STATE_ALARM;
	}
	else
	{
		s->state =STATE_OK;
	}
}
/* TODO4: float div_test(void) return 5.0/2;  int div_int(void) return 5/2; */
float div_test(void)
{
	float a=5;
	int b=2;
	float c=a/b;
	return c;
}
int div_int(void)
{
	int a=5;
	int b=2;
	int c=a/b;
	return c;
}
/* TODO5: int temp_check(float t): return 1 if t>35 or t<0, else 0 */
int temp_check(float temp)
{
	int c;
	if(temp>35||temp<0)
	{
		c=1;
	}
	else
	{
		c=0;
	}
	return c;
}

int main(void)
{
    SensorData sensor = {0};
    int pass = 0;
    sensor_update(&sensor, 20.0f, 50.0f);
    if (sensor.state == STATE_OK) pass++;
    sensor_update(&sensor, 40.0f, 50.0f);
    if (sensor.state == STATE_ALARM) pass++;
    if (div_test() > 2.49f && div_test() < 2.51f) pass++;
    if (div_int() == 2) pass++;
    if (temp_check(36.0f) == 1 && temp_check(20.0f) == 0 && temp_check(-1.0f) == 1) pass++;
    printf("%d/5 PASS\n", pass);
    return 0;
}
