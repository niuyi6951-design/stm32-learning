#include <stdio.h>
enum SensorState
{
	STATE_OK, 
	STATE_ALARM,
	STATE_ERROR,
};
struct SensorData 
{
	float temperature;
	float	 humidity;
	enum SensorState state;
};

void sensor_update(struct SensorData *s,float temp,float hum)
{
	
	s-> temperature=temp;
	s-> humidity=hum;
	if(temp>35||hum>80)
	{
		s->state=STATE_ALARM;
	}
	else
	{
		s->state=STATE_OK;
	}
	
}
/* Day3 exam: write enum SensorState, struct SensorData and sensor_update from blank. */

int main(void)
{
    struct SensorData sensor = {0};
    int pass = 0;

    sensor_update(&sensor, 25.0f, 50.0f);
    if (sensor.temperature == 25.0f && sensor.humidity == 50.0f && sensor.state == STATE_OK) pass++;

    sensor_update(&sensor, 38.0f, 50.0f);
    if (sensor.state == STATE_ALARM) pass++;

    sensor_update(&sensor, 25.0f, 90.0f);
    if (sensor.state == STATE_ALARM) pass++;

    printf("%d/3 PASS\n", pass);
    return 0;
}
