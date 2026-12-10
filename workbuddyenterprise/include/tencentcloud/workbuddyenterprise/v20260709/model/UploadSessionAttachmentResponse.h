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

#ifndef TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_UPLOADSESSIONATTACHMENTRESPONSE_H_
#define TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_UPLOADSESSIONATTACHMENTRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/workbuddyenterprise/v20260709/model/UploadHeader.h>


namespace TencentCloud
{
    namespace Workbuddyenterprise
    {
        namespace V20260709
        {
            namespace Model
            {
                /**
                * UploadSessionAttachment返回参数结构体
                */
                class UploadSessionAttachmentResponse : public AbstractModel
                {
                public:
                    UploadSessionAttachmentResponse();
                    ~UploadSessionAttachmentResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>会话产物 ID，随 ACP session/prompt 的 _meta[&quot;codebuddy.ai&quot;].artifactIds 下发；三种模式都会返回。</p>
                     * @return ArtifactId <p>会话产物 ID，随 ACP session/prompt 的 _meta[&quot;codebuddy.ai&quot;].artifactIds 下发；三种模式都会返回。</p>
                     * 
                     */
                    std::string GetArtifactId() const;

                    /**
                     * 判断参数 ArtifactId 是否已赋值
                     * @return ArtifactId 是否已赋值
                     * 
                     */
                    bool ArtifactIdHasBeenSet() const;

                    /**
                     * 获取<p>仅登记模式返回：COS 预签名上传地址。含签名凭据，禁止写日志或持久化。前端对该地址发 PUT，body 为文件本身。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return UploadUrl <p>仅登记模式返回：COS 预签名上传地址。含签名凭据，禁止写日志或持久化。前端对该地址发 PUT，body 为文件本身。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetUploadUrl() const;

                    /**
                     * 判断参数 UploadUrl 是否已赋值
                     * @return UploadUrl 是否已赋值
                     * 
                     */
                    bool UploadUrlHasBeenSet() const;

                    /**
                     * 获取<p>仅登记模式返回：PUT 必须原样携带的请求头。当前只含 Content-Type；Content-Length 由浏览器自动生成，其值必须等于登记时的 FileSize。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return UploadHeaders <p>仅登记模式返回：PUT 必须原样携带的请求头。当前只含 Content-Type；Content-Length 由浏览器自动生成，其值必须等于登记时的 FileSize。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<UploadHeader> GetUploadHeaders() const;

                    /**
                     * 判断参数 UploadHeaders 是否已赋值
                     * @return UploadHeaders 是否已赋值
                     * 
                     */
                    bool UploadHeadersHasBeenSet() const;

                    /**
                     * 获取<p>仅登记模式返回：UploadUrl 的失效时间，RFC3339 UTC，默认登记后 30 分钟。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return UploadExpiredTime <p>仅登记模式返回：UploadUrl 的失效时间，RFC3339 UTC，默认登记后 30 分钟。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetUploadExpiredTime() const;

                    /**
                     * 判断参数 UploadExpiredTime 是否已赋值
                     * @return UploadExpiredTime 是否已赋值
                     * 
                     */
                    bool UploadExpiredTimeHasBeenSet() const;

                private:

                    /**
                     * <p>会话产物 ID，随 ACP session/prompt 的 _meta[&quot;codebuddy.ai&quot;].artifactIds 下发；三种模式都会返回。</p>
                     */
                    std::string m_artifactId;
                    bool m_artifactIdHasBeenSet;

                    /**
                     * <p>仅登记模式返回：COS 预签名上传地址。含签名凭据，禁止写日志或持久化。前端对该地址发 PUT，body 为文件本身。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_uploadUrl;
                    bool m_uploadUrlHasBeenSet;

                    /**
                     * <p>仅登记模式返回：PUT 必须原样携带的请求头。当前只含 Content-Type；Content-Length 由浏览器自动生成，其值必须等于登记时的 FileSize。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<UploadHeader> m_uploadHeaders;
                    bool m_uploadHeadersHasBeenSet;

                    /**
                     * <p>仅登记模式返回：UploadUrl 的失效时间，RFC3339 UTC，默认登记后 30 分钟。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_uploadExpiredTime;
                    bool m_uploadExpiredTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_UPLOADSESSIONATTACHMENTRESPONSE_H_
