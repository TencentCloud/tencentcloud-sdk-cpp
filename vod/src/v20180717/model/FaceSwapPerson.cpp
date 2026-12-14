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

#include <tencentcloud/vod/v20180717/model/FaceSwapPerson.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Vod::V20180717::Model;
using namespace std;

FaceSwapPerson::FaceSwapPerson() :
    m_srcImagesHasBeenSet(false),
    m_dstImageHasBeenSet(false)
{
}

CoreInternalOutcome FaceSwapPerson::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("SrcImages") && !value["SrcImages"].IsNull())
    {
        if (!value["SrcImages"].IsArray())
            return CoreInternalOutcome(Core::Error("response `FaceSwapPerson.SrcImages` is not array type"));

        const rapidjson::Value &tmpValue = value["SrcImages"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_srcImages.push_back((*itr).GetString());
        }
        m_srcImagesHasBeenSet = true;
    }

    if (value.HasMember("DstImage") && !value["DstImage"].IsNull())
    {
        if (!value["DstImage"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `FaceSwapPerson.DstImage` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_dstImage = string(value["DstImage"].GetString());
        m_dstImageHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void FaceSwapPerson::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_srcImagesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SrcImages";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_srcImages.begin(); itr != m_srcImages.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_dstImageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DstImage";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_dstImage.c_str(), allocator).Move(), allocator);
    }

}


vector<string> FaceSwapPerson::GetSrcImages() const
{
    return m_srcImages;
}

void FaceSwapPerson::SetSrcImages(const vector<string>& _srcImages)
{
    m_srcImages = _srcImages;
    m_srcImagesHasBeenSet = true;
}

bool FaceSwapPerson::SrcImagesHasBeenSet() const
{
    return m_srcImagesHasBeenSet;
}

string FaceSwapPerson::GetDstImage() const
{
    return m_dstImage;
}

void FaceSwapPerson::SetDstImage(const string& _dstImage)
{
    m_dstImage = _dstImage;
    m_dstImageHasBeenSet = true;
}

bool FaceSwapPerson::DstImageHasBeenSet() const
{
    return m_dstImageHasBeenSet;
}

