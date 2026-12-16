/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#ifndef TENCENTCLOUD_IOTEXPLORER_V20190423_MODEL_DELETECLOUDSTORAGEVIDEOREQUEST_H_
#define TENCENTCLOUD_IOTEXPLORER_V20190423_MODEL_DELETECLOUDSTORAGEVIDEOREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Iotexplorer
    {
        namespace V20190423
        {
            namespace Model
            {
                /**
                * DeleteCloudStorageVideo请求参数结构体
                */
                class DeleteCloudStorageVideoRequest : public AbstractModel
                {
                public:
                    DeleteCloudStorageVideoRequest();
                    ~DeleteCloudStorageVideoRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>产品id</p>
                     * @return ProductId <p>产品id</p>
                     * 
                     */
                    std::string GetProductId() const;

                    /**
                     * 设置<p>产品id</p>
                     * @param _productId <p>产品id</p>
                     * 
                     */
                    void SetProductId(const std::string& _productId);

                    /**
                     * 判断参数 ProductId 是否已赋值
                     * @return ProductId 是否已赋值
                     * 
                     */
                    bool ProductIdHasBeenSet() const;

                    /**
                     * 获取<p>设备名</p>
                     * @return DeviceName <p>设备名</p>
                     * 
                     */
                    std::string GetDeviceName() const;

                    /**
                     * 设置<p>设备名</p>
                     * @param _deviceName <p>设备名</p>
                     * 
                     */
                    void SetDeviceName(const std::string& _deviceName);

                    /**
                     * 判断参数 DeviceName 是否已赋值
                     * @return DeviceName 是否已赋值
                     * 
                     */
                    bool DeviceNameHasBeenSet() const;

                    /**
                     * 获取<p>指定删除视频的开始时间</p><p>参数格式：秒级时间戳</p>
                     * @return StartTime <p>指定删除视频的开始时间</p><p>参数格式：秒级时间戳</p>
                     * 
                     */
                    std::string GetStartTime() const;

                    /**
                     * 设置<p>指定删除视频的开始时间</p><p>参数格式：秒级时间戳</p>
                     * @param _startTime <p>指定删除视频的开始时间</p><p>参数格式：秒级时间戳</p>
                     * 
                     */
                    void SetStartTime(const std::string& _startTime);

                    /**
                     * 判断参数 StartTime 是否已赋值
                     * @return StartTime 是否已赋值
                     * 
                     */
                    bool StartTimeHasBeenSet() const;

                    /**
                     * 获取<p>指定删除视频的结束时间</p><p>参数格式：秒级时间戳</p>
                     * @return EndTime <p>指定删除视频的结束时间</p><p>参数格式：秒级时间戳</p>
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置<p>指定删除视频的结束时间</p><p>参数格式：秒级时间戳</p>
                     * @param _endTime <p>指定删除视频的结束时间</p><p>参数格式：秒级时间戳</p>
                     * 
                     */
                    void SetEndTime(const std::string& _endTime);

                    /**
                     * 判断参数 EndTime 是否已赋值
                     * @return EndTime 是否已赋值
                     * 
                     */
                    bool EndTimeHasBeenSet() const;

                    /**
                     * 获取<p>通道id</p>
                     * @return ChannelId <p>通道id</p>
                     * 
                     */
                    std::string GetChannelId() const;

                    /**
                     * 设置<p>通道id</p>
                     * @param _channelId <p>通道id</p>
                     * 
                     */
                    void SetChannelId(const std::string& _channelId);

                    /**
                     * 判断参数 ChannelId 是否已赋值
                     * @return ChannelId 是否已赋值
                     * 
                     */
                    bool ChannelIdHasBeenSet() const;

                    /**
                     * 获取<p>视频fileId,与时间范围(StartTIme/EndTime)二选一</p>
                     * @return FileId <p>视频fileId,与时间范围(StartTIme/EndTime)二选一</p>
                     * 
                     */
                    std::string GetFileId() const;

                    /**
                     * 设置<p>视频fileId,与时间范围(StartTIme/EndTime)二选一</p>
                     * @param _fileId <p>视频fileId,与时间范围(StartTIme/EndTime)二选一</p>
                     * 
                     */
                    void SetFileId(const std::string& _fileId);

                    /**
                     * 判断参数 FileId 是否已赋值
                     * @return FileId 是否已赋值
                     * 
                     */
                    bool FileIdHasBeenSet() const;

                private:

                    /**
                     * <p>产品id</p>
                     */
                    std::string m_productId;
                    bool m_productIdHasBeenSet;

                    /**
                     * <p>设备名</p>
                     */
                    std::string m_deviceName;
                    bool m_deviceNameHasBeenSet;

                    /**
                     * <p>指定删除视频的开始时间</p><p>参数格式：秒级时间戳</p>
                     */
                    std::string m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>指定删除视频的结束时间</p><p>参数格式：秒级时间戳</p>
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>通道id</p>
                     */
                    std::string m_channelId;
                    bool m_channelIdHasBeenSet;

                    /**
                     * <p>视频fileId,与时间范围(StartTIme/EndTime)二选一</p>
                     */
                    std::string m_fileId;
                    bool m_fileIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_IOTEXPLORER_V20190423_MODEL_DELETECLOUDSTORAGEVIDEOREQUEST_H_
